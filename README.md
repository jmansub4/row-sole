<picture><source media="(prefers-color-scheme: dark)" srcset="row_sole_white_transparent.svg"><img alt="ROW-SOLE" src="row_sole_black_transparent.svg" width="600"></picture>

A pair of pressure-sensing insoles for rowing. They stream foot pressure to your phone and tell you with a needle and a beep when you're loading one leg harder than the other.

## Background

**Why I built this.** Most of the power in a rowing stroke comes from the legs, and all of it goes into the boat through the feet. If one foot is pushing harder than the other, the stroke is already lopsided before the handle moves: the boat wanders, the blades finish at different depths, and one side of your back picks up the slack. The frustrating part is that you usually can't feel a 10 or 15 percent difference, and a coach can't see it from the launch. I wanted something that would tell me, in the boat, the moment I drifted off center. Row-Sole does that with a needle on the phone and a beep in your ear.

**Open source.** The whole thing is here, under the GNU AGPL v3: the ESP32 firmware for each foot, the web app with the balance needle and heatmap, and the logo and design files. Build one, change it, pass it on. The one string attached is the AGPL itself: if you distribute a modified version or run it as a service, you have to publish your source too.

**What it costs.** I spent somewhere between $130 and $160 on parts for a two-foot set (US prices, late 2026). The big items are the two 16-zone sensor insoles (about $50 to $60 for the pair), two slim USB power banks (about $40), and two ESP32-S3 boards (about $20). The multiplexer breakouts and FPC adapters are around $10 for both feet, and the waterproof switches and charging couplers another $20 or so. After that it's jumper wires, a couple of 47k resistors, some thin foam, and maybe 150 g of PETG and TPU for the cases. Hosting the app is free.
