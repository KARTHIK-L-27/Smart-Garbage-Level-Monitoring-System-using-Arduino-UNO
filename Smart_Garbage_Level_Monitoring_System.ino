int trigPin = 9;
int echoPin = 10;

int greenLED = 5;
int yellowLED = 6;
int redLED = 7;
int buzzer = 8;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  pinMode(greenLED, OUTPUT);
  pinMode(yellowLED, OUTPUT);
  pinMode(redLED, OUTPUT);
  pinMode(buzzer, OUTPUT);

  Serial.begin(9600);
}

void loop() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  long duration = pulseIn(echoPin, HIGH);
  int distance = duration * 0.034 / 2; // cm

  // Reset outputs
  digitalWrite(greenLED, LOW);
  digitalWrite(yellowLED, LOW);
  digitalWrite(redLED, LOW);
  digitalWrite(buzzer, LOW);

  if (distance > 25) {            // Empty
    digitalWrite(greenLED, HIGH);
  } else if (distance > 10) {     // Half
    digitalWrite(yellowLED, HIGH);
  } else {                        // Full
    digitalWrite(redLED, HIGH);
    digitalWrite(buzzer, HIGH);
  }

  Serial.println(distance);
  delay(1000);
}
