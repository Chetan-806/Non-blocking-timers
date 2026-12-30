const int redLED = 8;
const int greenLED = 9;
const unsigned long interval1 = 1000;
const unsigned long interval2 = 2000;
unsigned long previousMillis1 = 0;
unsigned long previousMillis2 = 0;
bool redState = LOW;
bool greenState = LOW;
void setup() {
  pinMode(redLED, OUTPUT);
  pinMode(greenLED, OUTPUT);
}
void loop() {
  unsigned long currentMillis = millis();
  // Red LED timing
  if (currentMillis - previousMillis1 >= interval1) {
    previousMillis1 = currentMillis;
    redState = !redState;
    digitalWrite(redLED, redState);
  }
  // Green LED timing
  if (currentMillis - previousMillis2 >= interval2) {
    previousMillis2 = currentMillis;
    greenState = !greenState;
    digitalWrite(greenLED, greenState);
  }
}
