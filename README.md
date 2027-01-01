# ESP32-S3 Startup Demos

Each ESP32S3 Arduino projects in this repository have own README file.

This Github repository can load as one ZIP file or it is more recommended to use GIT
(for example Github Desktop). Git version control offer also possibility easy follow
this GIT project's commit history and update local git repository directory
(work space) from Github.

NOTE(s):
- My github repository updates randomly in future !!!

Current projects are:
- esp32s3tiny_serial

### Serial.println() Firmware BUG

Older ESP32-S3 chips have firmware bug (in espidf tools?). Function **Serial.println()** do not work.
Demo application replace serial print function using low level function **esp_rom_printf()**.
Waveshare-LCD-Touch-4.3 board use hardware serial port for downloading and serial port console.
Board have external USB serial port adapter chip CH343 for USB connection. Some newer ESP32S3 chip
variants use software "virtual USB serial port" for downloading and console port.
- https://cdn-learn.adafruit.com/assets/assets/000/134/549/original/CH343DS1.PDF?1737477957
