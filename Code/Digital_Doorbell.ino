// Pin Definitions
const int buttonPin = 2;   // Push button connected to Pin 2
const int ledPin = 8;      // LED connected to Pin 8
const int buzzerPin = 9;   // Passive buzzer connected to Pin 9

// Doorbell Notes (Frequencies in Hz)
const int NOTE_DING = 659; // E5 note
const int NOTE_DONG = 523; // C5 note

// Debounce Variables
int buttonState;             // Current stable reading from the button
int lastButtonState = HIGH;  // Previous reading from the button
unsigned long lastDebounceTime = 0;  // Last time the button pin toggled
unsigned long debounceDelay = 50;    // 50ms debounce time

// Visitor Counter Variable
int visitorCount = 0;        // Tracks total doorbell presses

void setup() {
  pinMode(buttonPin, INPUT_PULLUP); // Enable internal pull-up resistor
  pinMode(ledPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);

  // Initialize Serial Monitor to display visitor count
  Serial.begin(9600);
  Serial.println("Digital Doorbell System Ready.");
  Serial.println("Total Visitors: 0");
}

void loop() {
  int reading = digitalRead(buttonPin);

  if (reading != lastButtonState) {
    lastDebounceTime = millis();
  }

  if ((millis() - lastDebounceTime) > debounceDelay) {
    if (reading != buttonState) {
      buttonState = reading;

      // Trigger only when button is pressed down (LOW)
      if (buttonState == LOW) {
        visitorCount++; // Increment visitor count by 1
        
        // Print updated count to Serial Monitor
        Serial.print("Visitor #");
        Serial.print(visitorCount);
        Serial.println(" is at the door!");

        ringDoorbell();
      }
    }
  }

  lastButtonState = reading;
}

void ringDoorbell() {
  digitalWrite(ledPin, HIGH);

  // Play "Ding"
  tone(buzzerPin, NOTE_DING);
  delay(400);

  // Play "Dong"
  tone(buzzerPin, NOTE_DONG);
  delay(600);

  noTone(buzzerPin);
  digitalWrite(ledPin, LOW);
}