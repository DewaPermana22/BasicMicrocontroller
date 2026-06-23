#include <LiquidCrystal_I2C.h>
#define TRIG_PIN 9
#define ECHO_PIN 8
LiquidCrystal_I2C lcd(0x27, 16, 2);

float lastCm = -1;
float lastInch = -1;

void setup() {
  Serial.begin(115200);
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  lcd.init();
  lcd.backlight();
  lcd.clear();

  lcd.setCursor(0, 0);
  lcd.print("CM :");
  lcd.setCursor(0, 1);
  lcd.print("Inch :");
}

void displayResult(int col, int row, float display) {
  lcd.setCursor(col, row);
  char buf[10];
  dtostrf(display, 6, 2, buf);
  lcd.print(buf);
}

void loop() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  unsigned long duration = pulseIn(ECHO_PIN, HIGH, 30000);
  float distanceCM = duration * 0.0343 / 2.0;
  float distanceInch = distanceCM / 2.54;

  if (abs( distanceCM - lastCm) > 0.5) {
    displayResult(4, 0, distanceCM);
    lastCm = distanceCM;
  }
  
  if (abs(distanceInch - lastInch) > 0.2) {
    displayResult(6, 1, distanceInch);
    lastInch = distanceInch;
  }


  delay(100);
}
