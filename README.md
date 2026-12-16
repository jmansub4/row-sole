<picture><source media="(prefers-color-scheme: dark)" srcset="row_sole_white_transparent.svg"><img alt="ROW-SOLE" src="row_sole_black_transparent.svg" width="600"></picture>


A pair of pressure-sensing insoles for rowing. They stream foot pressure to your phone and tell you with a needle and a beep when you're loading one leg harder than the other.

## Background

**Why foot pressure matters.** In rowing, the drive starts at the feet: the legs deliver most of the power, and it reaches the boat through the foot stretcher. If one foot pushes harder than the other, the stroke is uneven before the handle ever moves. The boat yaws, the oars finish at different depths, and one side of the body does more work than the other. Rowers often cannot feel a 10 or 15 percent imbalance, and coaches cannot see it from the launch. Row-Sole makes it visible and audible in real time, so the rower can correct it during the piece instead of discovering it later in video or in a sore back.

**Open source.** Everything needed to build and use Row-Sole is in this repository under the GNU AGPL v3 license: the ESP32 firmware for each foot, the web app that displays the live balance needle and pressure heatmap, and the logo and design files. Anyone can build one, change it, and share their improvements. Commercial use is permitted under the terms of the AGPL, which requires that any modified version that is distributed or run as a service also publishes its source code.

**Approximate cost.** A complete two-foot system can be built for roughly $130 to $160 in parts (US prices, late 2026): two 16-zone resistive sensor insoles (~$50 to $60 for the pair), two ESP32-S3 boards (~$20), two CD74HC4067 multiplexer breakouts and two FPC adapter boards (~$10), two slim USB power banks (~$40), waterproof switches and charging couplers (~$20), plus jumper wires, 47 k resistors, foam, and about 150 g of PETG and TPU filament for the enclosures. The app runs in any Web Bluetooth capable browser and costs nothing to host.
