int buzzer = 8;    // Buzzer pin
int button = 7;    // Button pin

void setup() {
  pinMode(buzzer, OUTPUT);
  pinMode(button, INPUT_PULLUP); // Button connected to GND
}

void loop() {
  if (digitalRead(button) == LOW) { // Button pressed
    digitalWrite(buzzer, HIGH);     // Turn buzzer ON
  } else {
    digitalWrite(buzzer, LOW);      // Turn buzzer OFF
  }
}