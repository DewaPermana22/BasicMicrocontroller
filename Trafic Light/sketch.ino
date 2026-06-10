void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(8, OUTPUT);
  pinMode(9, OUTPUT);
  pinMode(10, OUTPUT);
}


void changeLedState(int activeLed, int inactiveLed1, int inactiveLed2, String printText){
  digitalWrite(activeLed, HIGH);
  digitalWrite(inactiveLed1, LOW);
  digitalWrite(inactiveLed2, LOW);
  Serial.println(printText);
}


void loop() {
  // put your main code here, to run repeatedly:
  changeLedState(8, 9, 10, "Red is Active!");
  delay(2000);
  changeLedState(9, 8, 10, "Yellow is Active!");
  delay(2000);
  changeLedState(10, 8, 9, "Green is Active!");
  delay(2000);
}
