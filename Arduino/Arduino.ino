int wLed = 8;
int bLed = 9;
int yLed = 10;
int rLed = 11;
int gLed = 12;

void setup() {
  Serial.begin(9600);
  pinMode(wLed, OUTPUT);
  pinMode(bLed, OUTPUT);
  pinMode(yLed, OUTPUT);
  pinMode(rLed, OUTPUT);
  pinMode(gLed, OUTPUT);
}

void loop() {
  if (Serial.available() > 0) {
    String receivedData = Serial.readStringUntil('\n');
    if (receivedData == "1") { 
      digitalWrite(wLed, HIGH);
      digitalWrite(bLed, HIGH);
      digitalWrite(yLed, HIGH);
      digitalWrite(rLed, HIGH);
      digitalWrite(gLed, HIGH);
    }
    else if (receivedData == "2") { 
      digitalWrite(wLed, LOW);
      digitalWrite(bLed, LOW);
      digitalWrite(yLed, LOW);
      digitalWrite(rLed, LOW);
      digitalWrite(gLed, LOW);
    }
    else if (receivedData == "3") { 
      pattern1();
    }
    else if (receivedData == "4") { 
      pattern2();
    }
    else if (receivedData == "5") { 
      pattern3();
    }
  }
}

void pattern1() {
  digitalWrite(wLed, HIGH);
  delay(300);
  digitalWrite(wLed, LOW);
  digitalWrite(bLed, HIGH);
  delay(300);
  digitalWrite(bLed, LOW);
  digitalWrite(yLed, HIGH);
  delay(300);
  digitalWrite(yLed, LOW);
  digitalWrite(rLed, HIGH);
  delay(300);
  digitalWrite(rLed, LOW);
  digitalWrite(gLed, HIGH);
  delay(300);
  digitalWrite(gLed, LOW);
}

void pattern2() {
  for (int i = 0; i < 3; i++) {
    digitalWrite(wLed, HIGH);
    digitalWrite(bLed, HIGH);
    digitalWrite(yLed, HIGH);
    digitalWrite(rLed, HIGH);
    digitalWrite(gLed, HIGH);
    delay(500);
    digitalWrite(wLed, LOW);
    digitalWrite(bLed, LOW);
    digitalWrite(yLed, LOW);
    digitalWrite(rLed, LOW);
    digitalWrite(gLed, LOW);
    delay(500);
  }
}

void pattern3() {
  digitalWrite(gLed, HIGH);
  delay(300);
  digitalWrite(gLed, LOW);
  digitalWrite(rLed, HIGH);
  delay(300);
  digitalWrite(rLed, LOW);
  digitalWrite(yLed, HIGH);
  delay(300);
  digitalWrite(yLed, LOW);
  digitalWrite(bLed, HIGH);
  delay(300);
  digitalWrite(bLed, LOW);
  digitalWrite(wLed, HIGH);
  delay(300);
  digitalWrite(wLed, LOW);
}
