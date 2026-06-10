uint8_t ledRed = 12;
uint8_t ledBlue = 13;

uint8_t btnRed = 9;
uint8_t btnBlue = 10;

bool redLedState = false;
bool blueLedState = false;

int lastBtnBlueState = 1;
int lastBtnRedState = 1;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(ledRed, OUTPUT);
  pinMode(ledBlue, OUTPUT);
  pinMode(btnRed, INPUT_PULLUP);
  pinMode(btnBlue, INPUT_PULLUP);
}

// "tanda & digunakan untuk mengganti nilai variabel asli ke nilai parameter yang di definisikan"

void toggleOnOf(int &stateAwal, int currentState, bool &ledState, int led) {
  if (stateAwal == HIGH && currentState == LOW) {
    ledState = !ledState;
    digitalWrite(led, ledState);
    delay(150);
  }

  stateAwal = currentState;
}

void loop() {
  // put your main code here, to run repeatedly:
  int currentBtnBlueState = digitalRead(btnBlue);
  int currentBtnRedState = digitalRead(btnRed);

  toggleOnOf(lastBtnBlueState, currentBtnBlueState, blueLedState, ledBlue);
  toggleOnOf(lastBtnRedState, currentBtnRedState, redLedState, ledRed);
}
