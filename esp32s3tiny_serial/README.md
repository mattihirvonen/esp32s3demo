# Tiny Serial Port Demo for ESP32-S3 (Waveshare LCD 4.3")

This demo is dual mode. Demo can build without source code modifications
using Arduino IDE/CLI and Visusal Studio Code + PIOARDUINO plugin.

Windows require to install proper USB serial port driver to get connection to ESP32 module!

Test connection using from Arduino IDE's menus:
- Tools / Get Board Info


### Arduino IDE/CLI

Arduino IDE/CLI require some configuration settings.

Select board type "**ESP32S3 Dev Module**". Do NOT select any *Waveshare* module type !!!

Other required configuration setting chances for basic development are (from *Tools* sub menus)
- Tools / Port: <select proper serial port>
- Tools / USBCDC On Boot: "**Enabled**"
- Tools / Flash size: "**16 MB (128 Mbit)**"
- Tools / PSRAM:  "**OPI PSRAM**"

Status: Demo tested to work with
- Arduino IDE v2.3.11
- https://docs.waveshare.com/ESP32-S3-Touch-LCD-4.3


### PIOARDUINO

Under construction...


### GIT

GIT commit store text into repository Unix LF ending even original source file contains MSDOS
style CRLF line endings !!! By default Windows version of git might expand out checked file
back to CRLF endings (depend on git configuration). I have included file **.gitattributes** into
repository, which force out checked files to be in Linux LF ending.

NOTE(s):
- Be sure that Windows do not hide "known" file extensions.
- Suggest configure windows to show "hidden" files (to see git configuration files etc...)


### Referances

Arduino tool compiles (build application) from
- all files (\*.ino, \*.cpp, \*.h) in files in project's main directory
- recursively all files which are onder sub directory **src** (\*.cpp and \*.h)

Read:
-https://electricalflux.com/mcu-general/arduino-sketchbook-structure-ide-path-management


