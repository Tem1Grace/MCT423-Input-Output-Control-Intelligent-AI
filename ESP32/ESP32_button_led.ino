// Define input and output pins
int buttonPin = 19;
int ledPin = 18;

void setup() {

  // Configure button as input
  pinMode(buttonPin, INPUT_PULLUP);

  // Configure LED as output
  pinMode(ledPin, OUTPUT);

  // Initially turn LED OFF
  digitalWrite(ledPin, LOW);
}

void loop() {

  // Read the pushbutton state
  int buttonState = digitalRead(buttonPin);

  // Check if the button is pressed
  if (buttonState == LOW) {

    // Turn LED ON
    digitalWrite(ledPin, HIGH);

  } else {

    // Turn LED OFF
    digitalWrite(ledPin, LOW);
  }
}