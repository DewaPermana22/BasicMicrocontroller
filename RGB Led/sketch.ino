uint8_t red = 13;
uint8_t green = 12;
uint8_t blue = 11;

void setup() {
  // put your setup code here, to run once:
  pinMode(red, OUTPUT);
  pinMode(green, OUTPUT);
  pinMode(blue, OUTPUT);
}

void on(uint8_t led1, uint8_t led2, uint8_t led3){
  digitalWrite(led1, 255);
  digitalWrite(led2, 0);
  digitalWrite(led3, 0);
  delay(2000);
}

void loop() {
  // put your main code here, to run repeatedly:
  on(red, green, blue);
  on(green, red, blue);
  on(blue, green, red);
}
