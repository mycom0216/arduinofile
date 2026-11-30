// Adapted from the public-domain Arduino Blink example by Scott Fitzgerald,
// Arturo Guadalupi, and Colby Newman.

// Cycle the three external LEDs without blocking serial input.
const uint8_t ledPins[] = {7, 8, 9};
const uint8_t ledCount = sizeof(ledPins) / sizeof(ledPins[0]);
const unsigned long slowInterval = 1000;
const unsigned long fastInterval = 250;

unsigned long interval = slowInterval;
unsigned long lastChange;
uint8_t activeLed = 0;
bool ledOn = true;

void setup() {
  for (uint8_t pin : ledPins) {
    pinMode(pin, OUTPUT);
    digitalWrite(pin, LOW);
  }
  Serial.begin(9600);
  Serial.println("Send 1 for slow or 2 for fast.");
  digitalWrite(ledPins[activeLed], HIGH);
  lastChange = millis();
}

void loop() {
  while (Serial.available() > 0) {
    int command = Serial.read();
    if (command == '1' || command == '2') {
      interval = command == '1' ? slowInterval : fastInterval;
      Serial.println(command == '1' ? "Slow" : "Fast");
    }
  }

  const unsigned long now = millis();
  if (now - lastChange < interval) {
    return;
  }
  lastChange = now;

  if (ledOn) {
    digitalWrite(ledPins[activeLed], LOW);
  } else {
    activeLed = (activeLed + 1) % ledCount;
    digitalWrite(ledPins[activeLed], HIGH);
  }
  ledOn = !ledOn;
}
