#include <Servo.h>
#include <SoftwareSerial.h>

SoftwareSerial xbee(10, 11);  // RX 10, TX 11

Servo servo;
int currentAngle = 0;
const int stepAngle = 20;

void setup() {
  Serial.begin(9600);
  xbee.begin(9600);
  servo.attach(9);
  servo.write(currentAngle);
  
  Serial.println("Servo Control via XBee Ready!");
  Serial.println("F = +20°, B = -20°");
}

void loop() {
  if (xbee.available()) {
    char cmd = xbee.read();
    
    if (cmd < 32 || cmd > 126) return;
    
    Serial.print("XBee cmd: ");
    Serial.println(cmd);
    
    if (cmd == 'F' || cmd == 'f') {
      currentAngle += stepAngle;
      if (currentAngle > 180) currentAngle = 180;
      Serial.print("Angle: ");
      Serial.println(currentAngle);
      servo.write(currentAngle);
      delay(500);
    }
    else if (cmd == 'B' || cmd == 'b') {
      currentAngle -= stepAngle;
      if (currentAngle < 0) currentAngle = 0;
      Serial.print("Angle: ");
      Serial.println(currentAngle);
      servo.write(currentAngle);
      delay(500);
    }
  }
}
