# ESP32-S3 Startup Demos

Each ESP32S3 Arduino projects in this repository have own README file.

This Github repository can load as one ZIP file or it is more recommended to use GIT
(for example Github Desktop). Git version control offer also possibility easy follow
this GIT project's commit history and update local git repository directory
(work space) from Github.

NOTE(s):
- My github repository updates randomly in future !!!

Current projects are:
- **esp32s3tiny_serial** show firmware bug and work around with *esp_rom_printf()* function
- **esp32s3printf** show more advanced *printf()* usage vs *esp_rom_printf*

Both Arduino projects are tested to build and run using
- Arduino IDE(/CLI) v2.3.11
- Visual Studio Code + PIOARDUINO blugin v 1.4.14
- Waveshare LCD Touch 4.3 module


### Serial.println() Firmware BUG in older ESP32-S3 Chips

Older ESP32-S3 chips have firmware bug (in espidf tools?). Function **Serial.println()** do not work.

Demo application
- **esp32s3tiny_serial** test and demo serial port print firmware bug problem.
  Here we make work around using using low level function **esp_rom_printf()**.
- **esp32s3printf_serial** show  serial port print using low level function **esp_rom_printf()**
  and higher level function **printf()**.

Waveshare-LCD-Touch-4.3 board use hardware serial port for downloading and serial port console.
Board have external USB serial port adapter chip CH343 for USB connection. Some newer ESP32S3 chip
variants use software "virtual USB serial port" for downloading and console port.
- https://cdn-learn.adafruit.com/assets/assets/000/134/549/original/CH343DS1.PDF?1737477957
- https://docs.espressif.com/projects/esp-idf/en/v5.0/esp32/api-reference/system/internal-unstable.html


### Arduino IDE/CLI

Arduino IDE/CLI require some configuration settings.

Select board type "**ESP32S3 Dev Module**". Do NOT select any *Waveshare* module type !!!

Other required configuration setting chances for basic development are (from *Tools* sub menus)
- Tools/Port: *select proper serial port*
- Tools/USB CDC On Boot: "**Enabled**"
- Tools/Flash size: "**16 MB (128 Mbit)**"
- Tools/PSRAM:  "**OPI PSRAM**"

Suggested configuration changes

- Tools/Partition Scheme: "**8M with spiffs (3MB APP / 1.5MB SPIFFS)**"


### PIOARDUINO

PIOARDUINO is blugin for Visual Studio Code to develop ESP8266/ESP32 processor applications.
Pioarduino is newer fork from PlatformIO because PlatformIO development do not follow
enough good Arduino world. Pioarduino use "original" Arduino world's libraries like
Arduino IDE/CLI does.


### GIT

GIT commit store text into repository Unix LF ending even original source file contains MSDOS
style CRLF line endings !!! By default Windows version of git might expand out checked file
back to CRLF endings (depend on git configuration). I have included file **.gitattributes** into
repository, which force out checked files to be in Linux LF ending.

NOTE(s):
- Be sure that Windows do not hide "known" file extensions.
- Suggest configure windows to show "hidden" files (to see git configuration files etc...)


### References

Arduino (and PIOARDUINO) tool compiles (build application) from
- all files (\*.ino, \*.cpp, \*.h) in files in project's main directory
- recursively all files which are onder sub directory **src** (\*.cpp and \*.h)

Read:
-https://electricalflux.com/mcu-general/arduino-sketchbook-structure-ide-path-management
