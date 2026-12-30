# Design decisions

- **Servo on the dimmer knob:** the ESP32 can dim and switch the lamp without touching mains voltage or opening the lamp.
- **Two temperature sensors:** warm air collects at the top, so lamp and plants are monitored separately. Whichever gets too warm first triggers the reaction.
- **Wind and cooling are separate systems:** side fans move the leaves to strengthen the stems, the roof vent and exhaust fan remove heat.
- **Light sensor as a check:** it confirms that the lamp really is on or off after the servo has moved.
- **Reused printer touchscreen:** avoids buying a new display.
