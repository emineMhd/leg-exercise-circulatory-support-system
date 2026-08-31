// Pin definitions
const int IN1 = 8;
const int IN2 = 9;

void setup() {
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
}

// Function to extend actuator
void extendActuator() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
}

// Function to retract actuator
void retractActuator() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
}

// Function to stop actuator
void stopActuator() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
}

void loop() {
  // Retract first (safe start)
  retractActuator();
  delay(5000);
  stopActuator();
  delay(1000);

  // Extend
  extendActuator();
  delay(5000);
  stopActuator();
  delay(3000);
}