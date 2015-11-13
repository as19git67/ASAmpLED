#include <stdio.h>
#include <string.h>
#include <wiringPi.h>

int main(int argc, char **argv)
{
  
  if (wiringPiSetup() == -1) {
    return 1;
  }

  const unsigned int gpioPortRed = 2; // GPIO 27 on PIN 13
  const unsigned int gpioPortGreen = 25; // GPIO 26  on PIN 37
  const unsigned int gpioPortBlue = 6; // GPIO 25 on PIN 22
  
  // Wichtig: Hier wird das WiringPi Layout verwendet (Tabelle oben)
  pinMode(gpioPortRed, OUTPUT);
  pinMode(gpioPortGreen, OUTPUT);
  pinMode(gpioPortBlue, OUTPUT);

  if (argc > 1) {
    if (strncmp(argv[1], "red", 3) == 0) {
        // red
  	digitalWrite(gpioPortRed, 1);
  	digitalWrite(gpioPortGreen, 0);
  	digitalWrite(gpioPortBlue, 0);
    } else {
      if (strncmp(argv[1], "green", 5) == 0) {
          // green
          digitalWrite(gpioPortRed, 0);
          digitalWrite(gpioPortGreen, 1);
          digitalWrite(gpioPortBlue, 0);
      } else {
        if (strncmp(argv[1], "blue", 4) == 0) {
          // blue
          digitalWrite(gpioPortRed, 0);
          digitalWrite(gpioPortGreen, 0);
          digitalWrite(gpioPortBlue, 1);
        } else {
          if (strncmp(argv[1], "off", 3) == 0) {
            // all off 
            digitalWrite(gpioPortRed, 0);
            digitalWrite(gpioPortGreen, 0);
            digitalWrite(gpioPortBlue, 0);
          }
        }
      }
    }
  } 
  return 0;
}

