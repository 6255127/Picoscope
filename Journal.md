---
title: "Picoscope"
github: "https://github.com/6255127/Picoscope"
description: " A cheap Oscilloscope"
created_at: "2026-12-08"
total_time: "8h 12m"
---

# December 8, 2026: Schematic
<!-- fabricate:entry 5477 -->

I wanted a oscilloscope but they yare ridiculously expensive so decided to build my own version using a raspberry pi pico and then i search online and found out it possible. It obviously wont be as good as the real on but still its really cool. I started on the schematic side first and  added all the components routed them using mostly global labels . I am using a 2.5 inch display and 2 rotary encoder for control and 2 probe jacks and  raspberry pi pico.
![](https://fabricate.hackclub-assets.com/86df9b568db1bbad7dcc72d8d17417684465ac1e8d5d8e45c4e2bf8842999b14/image-png/image.png)

**Total time spent: 2h**

# December 8, 2026 (entry 2): PCB Layout
<!-- fabricate:entry 5479 -->

I made the PCB layout and thought of few orientations and finally settled on this one. It has screen in centre and 2 probe jacks beneath it and res all the components around it.
![](https://fabricate.hackclub-assets.com/47681a065f7a62b14ddb4a4dabd6e054d353993556cc7a41ba3dc9362996106d/image-png/Screenshot%202026-12-08%20204014.png)
![](https://fabricate.hackclub-assets.com/71aa417c8489ba59664f377d88640279c720d8b969d21e38b1a8dc3639f0dc49/image-png/Screenshot%202026-12-08%20204019.png)
![](https://fabricate.hackclub-assets.com/49f33013471080c8296dd6ca5cc650d5f473e7de322b0aa6eb8fd2362bf8ea67/image-png/image.png)
![](https://fabricate.hackclub-assets.com/b4b55962d15624f83b78286a8f8c0f8c76a887520e7e4a411c817352b397cc54/image-png/image.png)

**Total time spent: 2h 12m**

# December 10, 2026: Assembly
<!-- fabricate:entry 5718 -->

Started working on the assembly and i wanted it to be open enclosure and PCB sandwich style so first i thought of mounting the PCB on acrylic with spacers but then i though that if i order the pcb i am going to get 5 but i am only going to use on ,so i can use the other as the back plate. So i did just that i think it looks really cool 
![](https://fabricate.hackclub-assets.com/06f9029d99403b8ea93d2497bb69fe7cba75c3cf4219db85894db587a3b2ee30/image-png/image.png)
![](https://fabricate.hackclub-assets.com/76e20c138016f9a36edbabfd1ce84adc191e97ba5f3d9018c6eff91f34723c81/image-png/Screenshot%202026-12-10%20111340.png)

**Total time spent: 1h**

# December 13, 2026: Firmware
<!-- fabricate:entry 6150 -->

Complete firmware and for now its just displaying the input on a graph and that's it but when i have the hardware i will improve it and calibrate it better. In final version i am planning to have it behave like similar to real oscilloscope and have option to zoom in and change setting but for now it would do. I did use AI for structuring .
![](https://fabricate.hackclub-assets.com/58fd2624b85960d01e1c05170524fed54600ca299a34f230fa92ea94084830a8/image-png/image.png)

**Total time spent: 1h**

# December 21, 2026: 3D Case
<!-- fabricate:entry 7348 -->

I made a 3d enclosure for the the picoscope.  I forgot to do it earlier so i am doing it right now. its just a basic case with  a translucent cover and cut-outs for the usb and probe jack
![](https://fabricate.hackclub-assets.com/3469033c6212399be4135620d84501400544e72016a795c290decfc194a180dc/image-png/Screenshot%202026-12-21%20212656.png)

**Total time spent: 1h**

# December 26, 2026: AI Disclosure
<!-- fabricate:entry 8024 -->

I apologize for not disclosing my AI use earlier. after making my schematic i ran it through an AI for potential problems and it did fix a few like TOUCH_INPUT and SD_IN and i did review the changes and after that i a few iterations by myself fixing some more issues and the current Schematic  is not the first version i made  and in PCb i did everything myself except when  used AI for converting an image to silkscreen, i did try to do it myself but could not get it to work so i  gave AI an image and asked it to add as silkscreen in the PCB , it was only for cosmetic purpose so i did not think it was going to be an issue .
I rewrote the readme again but the structure is still the same though 
![](https://fabricate.hackclub-assets.com/13784398cafd9977090b00a858ee43d41a7c8e75f84fd2d7f6d55dd4f087ed71/image-png/image.png)

**Total time spent: 1h**
