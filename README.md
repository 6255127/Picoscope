# Picoscope


[CAD Project](https://cad.onshape.com/documents/1eceb7fd0fbe0ece05f2561c/w/b130d702f6b3c8d267f09ded/e/4feee9e8504d0d0931422360?renderMode=0&uiState=6b1ea10fbb4b2dcf5d664ffd)


It is a cheap alternate to oscilloscope made using raspberry pi pico and 2.4 inch touch screen. It has a range of 10v and obviously wont be as good as the real, it also has two rotary encoders control the time scale and trigger. I am going to display the output on the touch screen but it is also possible to have out put using usb


## What it does
- It only has  a range of +ve 10v
- Output on the 2.4" dispaly
- Able to read both vpp and frequency
- Has 2 encoder with one for time scale adjustment and the other one for trigger scale 
- Has  a test  signal of 500HZ

## Planned specs

| Spec | Target |
|---|---|
| Input range | 0 to about 10 V DC, positive only |
| Sample rate | up to 500k samples/s (that is the limit of the pico without using adc) |
| Usable bandwidth |  50 kHz |
| Resolution | 9 bits|



## Hardware

- Raspberry Pi Pico
- 2.5" SPI TFT ILI9341 
- 2x KY-040 rotary encoders
- BNC input socket
- PCB  
- Input divider: 100k + 47k, with two BAT85 diodes clamping to 3V3 and GND

## Pinout

| Function | Pico pin |
|---|---|
| Probe input (after divider) | GP26 |
| Screen SCK / MOSI | GP18 / GP19 |
| Screen CS / DC / RST | GP17 / GP20 / GP21 |
| Encoder 1 CLK / DT / SW | GP10 / GP11 / GP12 |
| Encoder 2 CLK / DT / SW | GP13 / GP14 / GP15 |
| Test signal out | GP22 |
| Free for a future ADC | GP0 to GP9 |

Encoders and screen run from 3V3

## Some oscilloscope trerminology

I never actually understood the oscilloscope terminology before this project after watching many YouTube videos i have  a rough idea. Oscilloscope basically consists of 4 system (horizontal,vertical,time,trigger).
<img width="550" height="345" alt="image" src="https://github.com/user-attachments/assets/ee7393ca-b60a-4136-9f9a-f5064e779d8b" />


## Design
Design consists of the main pcb with all components mounted on top except the barrel jack which mounted on the underside of the main pcb. Underneath the main pcb i have another pcb mounted using m3 spacer just tall enough so that the probe jack can fit 

<img width="991" height="548" alt="Screenshot 2026-12-10 111340" src="https://github.com/user-attachments/assets/a4412a1c-b2ed-41f8-8449-1fb785655862" />
<img width="1002" height="619" alt="Screenshot 2026-12-10 111351" src="https://github.com/user-attachments/assets/94596cdc-16b7-4608-b392-be7f0ffb7343" />


## PCB
Its 2 layer pcb with all components on top and a beautiful silkscreen on the back (I used AI for silkscreen). There is ground zone on both back and front copper layers


<img width="644" height="318" alt="Screenshot 2026-12-08 210958" src="https://github.com/user-attachments/assets/68d33ac2-e835-4d5f-99d3-b2193e05ac96" />
<img width="674" height="332" alt="Screenshot 2026-12-08 210937" src="https://github.com/user-attachments/assets/1601aac7-e8b7-4d1b-ba9c-a50fe565ab2f" />
<img width="1043" height="579" alt="Screenshot 2026-12-08 204019" src="https://github.com/user-attachments/assets/1de89656-7f2f-4d9d-8e35-03cb24e663ae" />
<img width="1036" height="564" alt="Screenshot 2026-12-08 204014" src="https://github.com/user-attachments/assets/f6644668-d7da-45e0-b0b2-cbde2d3014c4" />
<img width="1172" height="743" alt="Screenshot 2026-12-08 204336" src="https://github.com/user-attachments/assets/cb68d789-6f28-4ac3-bad5-09c25a89d7a2" />

## Case
Case is just a a shell with a cover and i instead of using this case plan to use the spacers bcz to me personally the sandwich pcb just looks better
<img width="856" height="618" alt="Screenshot 2026-12-21 212656" src="https://github.com/user-attachments/assets/b64d2d66-88ce-4a8d-9994-44ea427a498a" />

## Bill of materials

| Ref | Part | Value | Qty | Unit Price (USD) | Total Price (USD) | Link | Ownership |
|---|---|---|---:|---:|---:|---|---|
| U1 | Raspberry Pi Pico | RP2040 | 1 | 5.50 | 5.50 | [AliExpress](https://www.aliexpress.com/wholesale?SearchText=Raspberry+Pi+Pico) | NO |
| J1 | 2.5in SPI TFT display | ILI9341 or ST7789 | 1 | 9.50 | 9.50 | [AliExpress](https://www.aliexpress.com/wholesale?SearchText=2.5+inch+SPI+TFT+display) | NO |
| J2 J3 | Rotary encoder | KY-040 | 2 | 1.60 | 3.20 | [AliExpress](https://www.aliexpress.com/wholesale?SearchText=KY-040+rotary+encoder) | NO |
| J4 | BNC socket female 50ohm | Right angle PCB mount | 1 | 0.52 | 0.52 | [AliExpress](https://www.aliexpress.com/wholesale?SearchText=BNC+KE+Q9+female+right+angle+PCB+50ohm) | NO |
| R1 | Resistor | 100k 1% | 1 | 0.00 | 0.00 | [AliExpress](https://www.aliexpress.com/wholesale?SearchText=100k+ohm+1%25+resistor+1%2F4W) | YES |
| R2 | Resistor | 47k 1% | 1 | 0.00 | 0.00 | [AliExpress](https://www.aliexpress.com/wholesale?SearchText=47k+ohm+1%25+resistor+1%2F4W) | YES |
| D1 D2 | Schottky diode | BAT85 | 2 | 0.30 | 0.60 | [AliExpress](https://www.aliexpress.com/wholesale?SearchText=BAT85+schottky+diode) | NO |
| C1 C3 C4 | Capacitor | 100nF ceramic | 3 | 0.00 | 0.00 | [AliExpress](https://www.aliexpress.com/wholesale?SearchText=100nF+ceramic+capacitor) | YES |
| C2 | Capacitor | 10uF electrolytic | 1 | 0.00 | 0.00 | [AliExpress](https://www.aliexpress.com/wholesale?SearchText=10uF+electrolytic+capacitor) | YES |
| R3 | Resistor | 10 ohm | 1 | 0.00 | 0.00 | [AliExpress](https://www.aliexpress.com/wholesale?SearchText=10+ohm+resistor+1%2F4W) | YES |
| R4 | Resistor | 1k | 1 | 0.00 | 0.00 | [AliExpress](https://www.aliexpress.com/wholesale?SearchText=1k+ohm+resistor+1%2F4W) | YES |
| U3 | Op-amp | MCP6002 | 1 | 0.60 | 0.60 | [AliExpress](https://www.aliexpress.com/wholesale?SearchText=MCP6002+DIP-8) | NO |
| J5 | Pin header male | 1x2 | 1 | 0.00 | 0.00 | [AliExpress](https://www.aliexpress.com/wholesale?SearchText=2.54mm+pin+header+male) | YES |
| J6 | Pin header female | 1x10 | 1 | 0.00 | 0.00 | [AliExpress](https://www.aliexpress.com/wholesale?SearchText=2.54mm+female+header+1x10) | YES |
| - | Pin header female | 1x20 | 2 | 0.00 | 0.00 | [AliExpress](https://www.aliexpress.com/wholesale?SearchText=2.54mm+female+header+1x20) | YES |
| - | Pin header female | 1x8 | 1 | 0.00 | 0.00 | [AliExpress](https://www.aliexpress.com/wholesale?SearchText=2.54mm+female+header+1x8) | YES |
| - | Pin header female | 1x5 | 2 | 0.00 | 0.00 | [AliExpress](https://www.aliexpress.com/wholesale?SearchText=2.54mm+female+header+1x5) | YES |
| - | Standoffs and screws | M3 set | 4 | 0.00 | 0.00 | [AliExpress](https://www.aliexpress.com/wholesale?SearchText=M3+standoff+screw+nut+set) | YES |
| - | BNC to alligator clip leads | 50ohm | 1 | 8.00 | 8.00 | [AliExpress](https://www.aliexpress.com/wholesale?SearchText=BNC+to+alligator+clip+cable) | NO |
| - | PCB (custom, 2-layer) | Picoscope board | 1 | 10.00 | 10.00 | [JLCPCB](https://jlcpcb.com) | NO |

**TOTAL: $37.92 USD**

## Firmware

The firmware reads the voltage on GP26 with the Pico's 12-bit ADC (values 0 to 4095), 300 times per frame. It maps each reading to a pixel height and joins the points with drawLine() on the ILI9341 screen over SPI. It uses polled analogRead() with no trigger, so the wave can drift sideways.


## References
- https://www.youtube.com/watch?v=lSHAE_Y6snc&t=14s
- [Pi Pico ADC input using DMA](https://iosoft.blog/pico-adc-dma/) - how the ADC FIFO and DMA are set up
- Raspberry Pi pico-examples, `adc/dma_capture` - the same idea in the C SDK
- https://www.youtube.com/watch?v=zqCbJo6mo7o

