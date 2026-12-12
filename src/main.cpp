#include <MD_Parola.h>
#include <MD_MAX72xx.h>
#include <SPI.h>

// Define hardware type and pin connections (Software SPI)
#define HARDWARE_TYPE MD_MAX72XX::PAROLA_HW
#define MAX_DEVICES 4   // Number of dot matrix modules (usually 4)

#define DATA_PIN   4    // ESP32 GPIO 4 -> Matrix DIN
#define CS_PIN     5    // ESP32 GPIO 5 -> Matrix CS
#define CLK_PIN    18   // ESP32 GPIO 18 -> Matrix CLK

// Initialize the Parola object
MD_Parola myDisplay = MD_Parola(HARDWARE_TYPE, DATA_PIN, CLK_PIN, CS_PIN, MAX_DEVICES);

void setup() {
  Serial.begin(115200);
  myDisplay.begin();
  myDisplay.setIntensity(5); // Set brightness level (0 to 15)
  myDisplay.displayClear();
  randomSeed(analogRead(34));
}

void loop() {
  // Simulate motor temperature data (random values between 50°C and 95°C)
  int temp = random(50, 95); 
  char message[50];
  
  if (temp > 80) {
    snprintf(message, sizeof(message), "WARNING! TEMP: %d C", temp);
  } else {
    snprintf(message, sizeof(message), "MOTOR NORMAL: %d C", temp);
  }
  
  myDisplay.displayText(message, PA_CENTER, 50, 0, PA_SCROLL_LEFT, PA_SCROLL_LEFT);
  
  while (!myDisplay.displayAnimate()) {
    // Wait until the animation finishes scrolling
  }
}
