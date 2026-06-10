// (Sci-Fi / Retro vibe)
#define NOTE_C4  262
#define NOTE_E4  330
#define NOTE_G4  392
#define NOTE_B4  494
#define NOTE_C5  523
#define NOTE_D5  587
#define NOTE_E5  659
#define NOTE_G5  784
#define NOTE_A5  880
#define REST     0

const int buzzerPin = 8;

int melody[] = {
  NOTE_E4, NOTE_G4, NOTE_B4, NOTE_E5,
  NOTE_D5, NOTE_B4, NOTE_G4, NOTE_E4,
  NOTE_A5, REST,    NOTE_G5, REST,
  NOTE_E5, NOTE_C5, NOTE_B4, NOTE_E4
};

int noteDurations[] = {
  8, 8, 8, 4,
  8, 8, 8, 4,
  4, 8, 4, 8,
  8, 8, 8, 2
};

void setup() {
  // Memutar melodi satu kali saat Arduino menyala
  for (int thisNote = 0; thisNote < 16; thisNote++) {
    // Menghitung durasi nada dalam milidetik
    int noteDuration = 1000 / noteDurations[thisNote];

    if (melody[thisNote] != REST) {
      tone(buzzerPin, melody[thisNote], noteDuration);
    } else {
      noTone(buzzerPin);
    }

    // Jeda antar nada agar ketukan terasa ritmis (staccato effect)
    int pauseBetweenNotes = noteDuration * 1.40;
    delay(pauseBetweenNotes);

    noTone(buzzerPin);
  }
}

void loop() {

}