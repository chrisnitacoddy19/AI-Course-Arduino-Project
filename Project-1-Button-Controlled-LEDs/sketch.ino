// AI COURSE - PROJECT 1
// Button-Controlled LED System

// Button pin declarations
const int button1 = 2;
const int button2 = 3;
const int button3 = 4;

// LED pin declarations
const int redLED = 8;
const int greenLED = 9;
const int yellowLED = 10;

void setup() {
  // Configure buttons as INPUT_PULLUP
  pinMode(button1, INPUT_PULLUP);
  pinMode(button2, INPUT_PULLUP);
  pinMode(button3, INPUT_PULLUP);

  // Configure LEDs as OUTPUT
  pinMode(redLED, OUTPUT);
  pinMode(greenLED, OUTPUT);
  pinMode(yellowLED, OUTPUT);

  // Ensure all LEDs are initially OFF
  digitalWrite(redLED, LOW);
  digitalWrite(greenLED, LOW);
  digitalWrite(yellowLED, LOW);
}

void loop() {
  // Read button states and control LEDs
  digitalWrite(redLED, digitalRead(button1) == LOW ? HIGH : LOW);

  digitalWrite(greenLED, digitalRead(button2) == LOW ? HIGH : LOW);

  digitalWrite(yellowLED, digitalRead(button3) == LOW ? HIGH : LOW);
}
