// --- Pin Definitions ---
// IR Sensors (Updated to Digital Pins 2 and 3)
const int leftSensor = 2;  
const int rightSensor = 3; 

// Motor A (Left)
const int enA = 5;  // PWM speed control
const int in1 = 6;
const int in2 = 7;

// Motor B (Right)
const int enB = 10; // PWM speed control
const int in3 = 8;
const int in4 = 9;

// --- Calibration ---
const int baseSpeed = 150; // Adjust speed (0-255) based on your track

void setup() {
  // Initialize sensor pins
  pinMode(leftSensor, INPUT);
  pinMode(rightSensor, INPUT);

  // Initialize motor pins
  pinMode(enA, OUTPUT);
  pinMode(in1, OUTPUT);
  pinMode(in2, OUTPUT);
  pinMode(enB, OUTPUT);
  pinMode(in3, OUTPUT);
  pinMode(in4, OUTPUT);
}

void loop() {
  // Read sensor states 
  int leftState = digitalRead(leftSensor);
  int rightState = digitalRead(rightSensor);

  if (leftState == HIGH && rightState == HIGH) {
    // Both sensors see the black line -> Move Straight
    moveForward();
  } 
  else if (leftState == HIGH && rightState == LOW) {
    // Left sensor on line, Right sensor off -> Turn Left
    turnLeft();
  } 
  else if (leftState == LOW && rightState == HIGH) {
    // Right sensor on line, Left sensor off -> Turn Right
    turnRight();
  } 
  else if (leftState == LOW && rightState == LOW) {
    // Both sensors off the line -> Stop
    stopRobot();
  }
}

// --- Motor Control Functions ---
void moveForward() {
  analogWrite(enA, baseSpeed);
  analogWrite(enB, baseSpeed);
  
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);
  digitalWrite(in3, HIGH);
  digitalWrite(in4, LOW);
}

void turnLeft() {
  analogWrite(enA, baseSpeed);
  analogWrite(enB, baseSpeed);
  
  digitalWrite(in1, LOW);
  digitalWrite(in2, LOW); 
  digitalWrite(in3, HIGH);
  digitalWrite(in4, LOW);
}

void turnRight() {
  analogWrite(enA, baseSpeed);
  analogWrite(enB, baseSpeed);
  
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);
  digitalWrite(in3, LOW);
  digitalWrite(in4, LOW);
}

void stopRobot() {
  digitalWrite(in1, LOW);
  digitalWrite(in2, LOW);
  digitalWrite(in3, LOW);
  digitalWrite(in4, LOW);
}
