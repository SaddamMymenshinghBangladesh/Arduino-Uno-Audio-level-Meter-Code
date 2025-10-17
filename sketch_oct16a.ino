//Here’s a simple VU meter code for Arduino Uno.
// Connect 10 LEDs to digital pins A5,0–13 (through 220Ω resistors)
// Audio input to analog pin A0
//Use a sound sensor module (like KY-037 or LM393) to get stable input
const int NUM_LEDS = 15; //You can change +- LED here
int ledPins[NUM_LEDS] = {A5,0,1,2, 3, 4, 5, 6, 7, 8, 9, 10, 11,12,13}; //led out pin
int audioPin = A0;// audio input pin(From microphone module or line-level input)or use other with POT-meter

void setup() {
  for (int i = 0; i < NUM_LEDS; i++) {
    pinMode(ledPins[i], OUTPUT);
  }
}
void loop() {
  int sensorValue = analogRead(audioPin);   // Read audio signal
  int level = map(sensorValue, 0, 1023, 0, NUM_LEDS);  // Scale to LED count
  // Turn on LEDs according to audio level
  for (int i = 0; i < NUM_LEDS; i++) {
    if (i < level)
      digitalWrite(ledPins[i], HIGH);
    else
      digitalWrite(ledPins[i], LOW);
  }
  delay(20);  // Smooth display (also you can change.)
}
