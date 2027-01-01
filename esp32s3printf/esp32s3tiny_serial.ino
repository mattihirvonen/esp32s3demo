//
// This is dummy INO file to satify Arduino IDE/CLI requiremet for formal INO file.
//
//               See file "src/main.cpp" for real application.
//
// Older ESP32S3 WROOM-1 chips have firmware bug (in espif tools firmware library).
// Function family "Serial.print*()" do not work properly.
// Instead we can use following functions print to "console" serial port:
// - esp_rom_printf()
// - printf()
//
