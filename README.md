# bonsai-grow-chamber

A self-built indoor grow chamber for bell pepper and pomegranate bonsai, controlled by an ESP32.

![Grow chamber with plants](docs/images/chamber-front.jpg)

## Status

| Feature | State |
|---|---|
| Enclosure (wood frame, XPS walls, acrylic door) | built |
| Height-adjustable grow light | built |
| Temperature and humidity at plant level | working |
| Servo on the lamp's dimmer knob | planned |
| Second temperature sensor at lamp level | planned |
| Reused 3D printer touchscreen as display and alarm | planned |
| Wind fans, roof with servo vent and exhaust fan | planned |

## Hardware

- ESP32 dev board
- Spider Farmer SF1000 grow light (100 W, dimmable)
- DHT11 temperature and humidity sensor
- SG90 micro servos
- Touchscreen from a retired Anycubic i3 Mega

## Wiring

| Part | ESP32 pin |
|---|---|
| DHT11 signal | GPIO 4 |
| DHT11 + | 3V3 |
| DHT11 - | GND |

The ESP32 never switches mains voltage.

## Build

Open the folder in VS Code with PlatformIO, then upload and open the serial monitor (115200 baud).

## Design decisions

See [docs/decisions.md](docs/decisions.md).

## License

MIT
