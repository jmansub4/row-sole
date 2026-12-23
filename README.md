<picture><source media="(prefers-color-scheme: dark)" srcset="row_sole_white_transparent.svg"><img alt="ROW-SOLE" src="row_sole_black_transparent.svg" width="600"></picture>

A pair of pressure-sensing insoles for rowing. They stream foot pressure to your phone and tell you with a needle and a beep when you're loading one leg harder than the other.

## 📘 Build Book

**[Download the Row-Sole Build Book (PDF, 56 pages)](Row-Sole_Build_Book.pdf)** — everything needed to build a pair: parts list with Amazon links, print settings, wiring tables, the box assembly step by step with photos, how to use the app, and troubleshooting. Start here if you want to make one. Print files for all seven parts (STEP and STL) are in [`3D Parts`](3D%20Parts).

<p align="center">
  <img src="row_sole_exploded.gif" alt="Exploded view of the Row-Sole electronics box: lid, logo, gasket, tray, sensor board, ESP32, battery, multiplexer, switch and USB-C cap" width="720">
  <br>
  <sub>What's inside one foot's box. <a href="https://jmansub4.github.io/row-sole/row_sole_exploded.mp4">Full-resolution MP4</a>.</sub>
</p>

## Background

**Why I built this.** Most of the power in a rowing stroke comes from the legs, and all of it goes into the boat through the feet. If one foot is pushing harder than the other, the stroke is already lopsided before the handle moves: the boat wanders, the blades finish at different depths, and one side of your back picks up the slack. The frustrating part is that you usually can't feel a 10 or 15 percent difference, and a coach can't see it from the launch. I wanted something that would tell me, in the boat, the moment I drifted off center. Row-Sole does that with a needle on the phone and an optional beep with adjustable thresholds.

**Open source.** All of the code and firmware is here: the ESP32 firmware for each foot, the web app with the balance needle and heatmap, and the design files. Build a set, modify it, and try it out! The one string attached is the AGPL license: if you distribute a modified version or run it as a service, you have to publish your source code as well.

**What it costs.** About $380 in parts for a two-foot set, buying everything on Amazon in the pack sizes listed in the Build Book, with spares left over. Two thirds of that is the pair of 16-zone sensor insoles (about $130 each). The electronics for both boxes come to roughly $90: a 3-pack of Lonely Binary ESP32 boards with a built-in LiPo charger, two 2000 mAh LiPo cells, CD74HC4067 multiplexer and FPC adapter breakouts, two 16 mm waterproof latching switches and a couple of 47 kΩ resistors. The rest is small hardware: M3 heat-set inserts and screws, jumper wires, foam tape, straps, silicone USB-C plugs, and about 150 g of PETG and 40 g of TPU for the printed parts. Hosting the app is free.
