# Picoscope


A small DIY oscilloscope built around a Raspberry Pi Pico. It reads a signal on the Pico's ADC, draws the waveform on a 2.5" TFT, and shows voltage and frequency. Two rotary encoders control the time scale and trigger.


## What it does

- Live waveform on a 2.5" SPI screen
- Reads Vpp and frequency
- Encoder 1: time scale (press to pause)
- Encoder 2: trigger level (press for auto-scale)
- Built-in 500 Hz test signal on GP22 for checking it works

## Planned specs

| Spec | Target |
|---|---|
| Input range | 0 to about 10 V DC, positive only |
| Sample rate | up to 500k samples/s (Pico ADC, with DMA) |
| Usable bandwidth | roughly 50 kHz |
| Resolution | 12-bit on paper, about 9 bits in practice |

**Do not connect mains or anything above 10 V.**

## Hardware

- Raspberry Pi Pico
- 2.5" SPI TFT (ILI9341 or ST7789, check yours)
- 2x KY-040 rotary encoders
- BNC input socket
- Custom 2-layer PCB (KiCad)
- Input divider: 100k + 47k, with two BAT85 diodes clamping to 3V3 and GND
- Optional: LM4040 3.0 V reference, MCP6002 buffer, header for a fast external ADC later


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

Encoders and screen run from 3V3, never 5V.

## Design

<img width="991" height="548" alt="Screenshot 2026-12-10 111340" src="https://github.com/user-attachments/assets/a4412a1c-b2ed-41f8-8449-1fb785655862" />
<img width="1002" height="619" alt="Screenshot 2026-12-10 111351" src="https://github.com/user-attachments/assets/94596cdc-16b7-4608-b392-be7f0ffb7343" />


## PCB

<img width="644" height="318" alt="Screenshot 2026-12-08 210958" src="https://github.com/user-attachments/assets/68d33ac2-e835-4d5f-99d3-b2193e05ac96" />
<img width="674" height="332" alt="Screenshot 2026-12-08 210937" src="https://github.com/user-attachments/assets/1601aac7-e8b7-4d1b-ba9c-a50fe565ab2f" />
<img width="1043" height="579" alt="Screenshot 2026-12-08 204019" src="https://github.com/user-attachments/assets/1de89656-7f2f-4d9d-8e35-03cb24e663ae" />
<img width="1036" height="564" alt="Screenshot 2026-12-08 204014" src="https://github.com/user-attachments/assets/f6644668-d7da-45e0-b0b2-cbde2d3014c4" />
<img width="1172" height="743" alt="Screenshot 2026-12-08 204336" src="https://github.com/user-attachments/assets/cb68d789-6f28-4ac3-bad5-09c25a89d7a2" />


## Bill of materials

Prices are rough USD estimates per unit. Links are AliExpress searches, so pick a listing yourself. Same data as [`Picoscope_BOM.csv`](Picoscope_BOM.csv).

| Ref | Part | Value | Qty | Unit price (USD) | Link |
|---|---|---|---|---|---|
| U1 | Raspberry Pi Pico | RP2040 | 1 | 5.50 | [Buy](https://www.aliexpress.com/wholesale?SearchText=Raspberry+Pi+Pico) |
| J1 | 2.5in SPI TFT display | ILI9341 or ST7789 | 1 | 9.50 | [Buy](https://www.aliexpress.com/wholesale?SearchText=2.5+inch+SPI+TFT+display) |
| J2 J3 | Rotary encoder | KY-040 | 2 | 1.60 | [Buy](https://www.aliexpress.com/wholesale?SearchText=KY-040+rotary+encoder) |
| J4 | BNC socket female 50ohm | Right angle, PCB mount | 1 | 0.52 | [Buy](https://www.aliexpress.com/wholesale?SearchText=BNC+KE+Q9+female+right+angle+PCB+50ohm) |
| R1 | Resistor | 100k 1% | 1 | 0.15 | [Buy](https://www.aliexpress.com/wholesale?SearchText=100k+ohm+1%25+resistor+1%2F4W) |
| R2 | Resistor | 47k 1% | 1 | 0.15 | [Buy](https://www.aliexpress.com/wholesale?SearchText=47k+ohm+1%25+resistor+1%2F4W) |
| D1 D2 | Schottky diode | BAT85 | 2 | 0.30 | [Buy](https://www.aliexpress.com/wholesale?SearchText=BAT85+schottky+diode) |
| C1 C3 C4 | Capacitor | 100nF ceramic | 3 | 0.15 | [Buy](https://www.aliexpress.com/wholesale?SearchText=100nF+ceramic+capacitor) |
| C2 | Capacitor | 10uF electrolytic | 1 | 0.15 | [Buy](https://www.aliexpress.com/wholesale?SearchText=10uF+electrolytic+capacitor) |
| R3 | Resistor | 10 ohm | 1 | 0.15 | [Buy](https://www.aliexpress.com/wholesale?SearchText=10+ohm+resistor+1%2F4W) |
| R4 | Resistor | 1k | 1 | 0.15 | [Buy](https://www.aliexpress.com/wholesale?SearchText=1k+ohm+resistor+1%2F4W) |
| U2 | Voltage reference | LM4040-3.0 | 1 | 0.80 | [Buy](https://www.aliexpress.com/wholesale?SearchText=LM4040+3.0V+TO-92) |
| U3 | Op-amp | MCP6002 | 1 | 0.60 | [Buy](https://www.aliexpress.com/wholesale?SearchText=MCP6002+DIP-8) |
| J5 | Pin header male | 1x2 | 1 | 0.10 | [Buy](https://www.aliexpress.com/wholesale?SearchText=2.54mm+pin+header+male) |
| J6 | Pin header female | 1x10 | 1 | 0.30 | [Buy](https://www.aliexpress.com/wholesale?SearchText=2.54mm+female+header+1x10) |
| - | Pin header female | 1x20 | 2 | 0.80 | [Buy](https://www.aliexpress.com/wholesale?SearchText=2.54mm+female+header+1x20) |
| - | Pin header female | 1x8 | 1 | 0.30 | [Buy](https://www.aliexpress.com/wholesale?SearchText=2.54mm+female+header+1x8) |
| - | Pin header female | 1x5 | 2 | 0.30 | [Buy](https://www.aliexpress.com/wholesale?SearchText=2.54mm+female+header+1x5) |
| - | Standoffs and screws | M3 set | 4 | 1.10 | [Buy](https://www.aliexpress.com/wholesale?SearchText=M3+standoff+screw+nut+set) |
| - | BNC to alligator clip leads | 50ohm | 1 | 2.20 | [Buy](https://www.aliexpress.com/wholesale?SearchText=BNC+to+alligator+clip+cable) |
| - | PCB (custom, 2-layer) | Picoscope board | 1 | 2.00 | [Buy](https://jlcpcb.com) |

**Total ~33.42**

## Firmware

File: [`picoscope/picoscope.ino`](picoscope/picoscope.ino) (single Arduino sketch, untested on hardware so far)

- Board package: Raspberry Pi Pico / RP2040 by Earle Philhower (arduino-pico)
- Libraries: Adafruit GFX and Adafruit ILI9341 (swap for an ST7789 library if your screen uses that chip)
- Sampling: ADC + DMA grabs 600 samples per frame, then the code finds a rising-edge trigger and shows 300 of them
- Speeds: 500k, 100k, 50k, 20k, 5k and 1k samples/s (turn encoder 1)
- Controls: encoder 1 = time scale, press = hold. Encoder 2 = trigger level, press = trigger at the middle of the signal
- If an encoder turns the wrong way, swap the `++` and `--` in `turn1()` or `turn2()`
- If you fit the LM4040 reference, change `vref` from 3.3 to 3.0


## for later

- AC/DC coupling switch and a range switch
- Offset circuit to see negative voltages
- Calibration against a known voltage
- FFT view and USB streaming
- Faster parallel ADC (AD9280 or AD9226)
- 3D-printed case

## References

- [Pi Pico ADC input using DMA](https://iosoft.blog/pico-adc-dma/) - how the ADC FIFO and DMA are set up
- Raspberry Pi pico-examples, `adc/dma_capture` - the same idea in the C SDK

