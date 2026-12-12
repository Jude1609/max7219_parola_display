# MAX7219 Parola Display — Motor Temperature Warning

A scrolling **dot-matrix display** that shows motor-temperature status and raises a visual **WARNING** when it crosses a threshold. Useful as an HMI panel for motor/machine monitoring.

![ESP32](https://img.shields.io/badge/ESP32-E7352C?style=flat-square&logo=espressif&logoColor=white)
![PlatformIO](https://img.shields.io/badge/PlatformIO-Arduino-orange?style=flat-square&logo=platformio&logoColor=white)

## Behaviour
- 4× MAX7219 modules, scrolling text via **MD_Parola**
- `temp > 80°C` → `WARNING! TEMP: xx C`
- else → `MOTOR NORMAL: xx C`
- (Demo uses simulated temperature; swap in a real sensor easily)

## Wiring (software SPI)
![Wiring](docs/wiring.png)

| Signal | ESP32 |
|---|---|
| DIN | GPIO4 |
| CS | GPIO5 |
| CLK | GPIO18 |

## Build & Flash
```bash
pio run -t upload
pio device monitor
```

## Roadmap
- [ ] Feed real DS18B20 / thermistor data
- [ ] Multi-metric rotation (temp, current, RPM)
- [ ] Buzzer alarm on threshold

## Author
**Jude Victor A.** — [LinkedIn](https://www.linkedin.com/in/jude-victor1609) · [Portfolio](https://judeportfolio-sigma.vercel.app)
