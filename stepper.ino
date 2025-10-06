#include <Stepper.h>

// Define the number of steps per revolution for 28BYJ-48 stepper motor
const int stepsPerRevolution = 2048;

// Create Stepper object and connect to Arduino pins 8, 10, 9, 11 (IN1-IN4)
Stepper myStepper(stepsPerRevolution, 8, 10, 9, 11);

void setup() {
  Serial.begin(9600);
  Serial.println("Stepper Motor Control - Enter command like 'rotate 90' or 'rotate -180':");
}

void loop() {
  if (Serial.available()) {
    // Read user input
    String input = Serial.readString();
    input.trim();

    // Check if command starts with "rotate"
    if (input.startsWith("rotate")) {
      // Extract number (angle)
      int angle = input.substring(6).toInt();

      // Convert angle to steps
      long steps = (long)(angle * stepsPerRevolution / 360.0);

      Serial.print("Rotating ");
      Serial.print(angle);
      Serial.println(" degrees...");

      // Perform rotation
      myStepper.step(steps);

      Serial.println("Rotation complete!");
    }
  }
}
