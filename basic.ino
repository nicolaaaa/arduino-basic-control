int pins[] = {1,2,3,4,5,6,7,8};
int numPins = 8;

void setup() {
  for(int i = 0; i < numPins; i++) {
    pinMode(pins[i], OUTPUT);
  }
}

void loop() {
  for(int i = 0; i < numPins; i++) {
    digitalWrite(pins[i], HIGH); // turn pin on
  delay(1000);                      // wait for a second
    digitalWrite(pins[i], LOW);  // turn pin off
      delay(1000);                      // wait for a second

  }
}