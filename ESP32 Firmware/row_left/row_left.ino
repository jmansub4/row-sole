// Rowing foot-pressure sensor, one foot, BLE streaming
// Board: Lonely Binary ESP32 + LiPo charger (classic ESP32). Arduino IDE: ESP32 Dev Module, Flash 4 MB, Partition Huge APP, upload 921600
// Phone test: nRF Connect -> scan for ROW_LEFT -> connect -> enable notify on the characteristic

#include <BLEDevice.h>
#include <BLEServer.h>
#include <BLEUtils.h>
#include <BLE2902.h>

// ---------- change this one line for the right foot ----------
#define DEVICE_NAME "ROW_LEFT"      // "ROW_RIGHT" for the other board
// -------------------------------------------------------------

#define SERVICE_UUID "6e400001-b5a3-f393-e0a9-e50e24dcca9e"
#define CHAR_UUID    "6e400003-b5a3-f393-e0a9-e50e24dcca9e"

const int S[4] = {25, 26, 27, 14};   // mux S0..S3 (board labels DAC1, DAC2, 27, R16)
const int SIG = 34;                  // mux SIG, ADC1 (board label A1.6 / R4); 47k pull-down to GND

// pad label at each mux channel (1-2 heel, 3-14 four rows of 3, 15-16 toes)
const uint8_t PAD[16] = {6, 3, 2, 1, 9, 12, 15, 16, 13, 4, 7, 10, 5, 8, 11, 14};

const uint32_t PERIOD_MS = 40;      // 25 packets per second

BLECharacteristic* dataChar;
bool connected = false;
uint16_t seq = 0;

class ServerCallbacks : public BLEServerCallbacks {
  void onConnect(BLEServer*) override { connected = true; }
  void onDisconnect(BLEServer* s) override {
    connected = false;
    s->getAdvertising()->start();   // advertise again so the phone can reconnect
  }
};

void setup() {
  Serial.begin(115200);
  for (int i = 0; i < 4; i++) pinMode(S[i], OUTPUT);
  analogReadResolution(12);
  analogSetAttenuation(ADC_11db);

  BLEDevice::init(DEVICE_NAME);
  BLEDevice::setMTU(64);
  BLEServer* server = BLEDevice::createServer();
  server->setCallbacks(new ServerCallbacks());
  BLEService* service = server->createService(SERVICE_UUID);
  dataChar = service->createCharacteristic(CHAR_UUID, BLECharacteristic::PROPERTY_NOTIFY);
  dataChar->addDescriptor(new BLE2902());
  service->start();
  BLEAdvertising* adv = server->getAdvertising();
  adv->addServiceUUID(SERVICE_UUID);
  adv->start();
  Serial.println(DEVICE_NAME " advertising");
}

void loop() {
  static uint32_t next = 0;
  uint32_t now = millis();
  if (now < next) return;
  next = now + PERIOD_MS;

  // scan the 16 pads into pad order
  uint16_t pad[17];
  for (int ch = 0; ch < 16; ch++) {
    for (int b = 0; b < 4; b++) digitalWrite(S[b], (ch >> b) & 1);
    delayMicroseconds(300);
    analogRead(SIG);
    pad[PAD[ch]] = analogRead(SIG);
  }

  // packet: seq(2) + millis(4) + 16 x uint16 = 38 bytes, little-endian
  uint8_t pkt[38];
  pkt[0] = seq & 0xFF;  pkt[1] = seq >> 8;
  pkt[2] = now & 0xFF;  pkt[3] = (now >> 8) & 0xFF;
  pkt[4] = (now >> 16) & 0xFF;  pkt[5] = (now >> 24) & 0xFF;
  for (int p = 1; p <= 16; p++) {
    pkt[4 + 2 * p]     = pad[p] & 0xFF;
    pkt[4 + 2 * p + 1] = pad[p] >> 8;
  }
  seq++;

  if (connected) {
    dataChar->setValue(pkt, sizeof(pkt));
    dataChar->notify();
  }

  // serial mirror, 5 times a second, so the Serial Monitor still works
  static uint8_t div = 0;
  if (++div >= 5) {
    div = 0;
    Serial.print(connected ? "BLE " : "--- ");
    Serial.print(now);
    for (int p = 1; p <= 16; p++) { Serial.print(','); Serial.print(pad[p]); }
    Serial.println();
  }
}
