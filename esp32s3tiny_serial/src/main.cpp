//
// This file is named as "main.cpp" even here is not traditional main() function!
// This file's "main" functionality is start of typical Arduino application.
// In real life there is no matter what is the name of this file
// (but still must be valid *.cpp file)
//

#include <Arduino.h>


void setup( void )
{
  // Initialize serial communication at 115200 baud
  Serial.begin(115200);
  // Give time [ms] Arduino target device to finish initialisations before start loop
  delay(100);
}


// FreeRTOS kernel call loop() function in 1 ms interval.
// Loop function is running as FreeRTOS task at priority level 1.

void loop( void )
{
  // Print "Hello" once per second
  Serial.println("Hello");

  // Wait 1000 milliseconds (1 second) before repeating
  // Backround FreeRTOS kernel put this loop to sleep
  // Other tasks continues running like:
  // - idle task (priority level 0) can send characters out
  //   from buffer to serial port device

  delay(1000);
}
