//
// This file is named as "main.cpp" even here is not traditional main() function!
// This file's "main" functionality is start of typical Arduino application.
// In real life there is no matter what is the name of this file
// (but still must be valid *.cpp file)
//
// Older ESP32S3 WROOM-1 chips have firmware bug (in espif tools firmware library).
// Function family "Serial.print*()" do not work properly.
// Instead we can use following functions print to "console" serial port:
// - esp_rom_printf()
// - printf()
//
#define  ESP_ROM_PRINTF  0

#include <Arduino.h>

// #include <esp_lib_utils.h>
// #include <esp_display_panel.hpp>


void setup( void )
{
    Serial.begin(115200);  // Initialize serial communication at 115200 baud
    delay(100);            // Small delay to let UART stabilize

    #if ESP_ROM_PRINTF
    esp_rom_printf("Setup done ESP32-S3! - This work OK !!! - esp_rom_printf()\n");
    #else
    printf("Setup done ESP32-S3! - This work OK !!! - printf()\n");
    #endif // ESP32S3_BUG_WORKAROUND
}


// FreeRTOS kernel call loop() function in 1 ms interval.
// Loop function is running as FreeRTOS task at priority level 1.

void loop( void )
{
    // Wait 1000 milliseconds (1 second) before repeating
    // Backround FreeRTOS kernel put this loop to sleep
    // Other tasks continues running like:
    // - idle task (priority level 0) can send characters out
    //   from buffer to serial port device (if implemented ok)

    // Print "Hello" once per second

    delay(1000);

    // Test older ESP32-S3 WROOM-1 chip firmware bug

    #if ESP_ROM_PRINTF
    esp_rom_printf("Hello from ESP32-S3! - This work OK !!! - esp_rom_printf()\n");
    #else
    printf("Hello from ESP32-S3! - This work OK !!! - printf()\n");
    #endif // ESP32S3_BUG_WORKAROUND
}
