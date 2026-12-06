
const int btnM = 2;
const int btnL = 3;
const int btnR = 5;
const int btnS = 7;

const int ledA = 13;
const int ledB = 12;
const int ledC = 11;
const int ledD = 10;

void setup() {
  pinMode(btnM, INPUT_PULLUP);
  pinMode(btnL, INPUT_PULLUP);
  pinMode(btnR, INPUT_PULLUP);
  pinMode(btnS, INPUT_PULLUP);

  pinMode(ledA, OUTPUT);
  pinMode(ledB, OUTPUT);
  pinMode(ledC, OUTPUT);
  pinMode(ledD, OUTPUT);
}

void loop() {
  bool M = digitalRead(btnM) == LOW;
  bool L = digitalRead(btnL) == LOW;
  bool R = digitalRead(btnR) == LOW;
  bool S = digitalRead(btnS) == LOW;

  bool A = false;
  bool B = false;
  bool C = false;
  bool D = false;

  if (S) {
    A = B = C = D = false;
  }
  else if (M) {
    A = B = C = D = true;
  }
  else {
    if (L) {
      B = true;
      D = true;
    }

    if (R) {
      A = true;
      C = true;
    }
  }

  digitalWrite(ledA, A);
  digitalWrite(ledB, B);
  digitalWrite(ledC, C);
  digitalWrite(ledD, D);

  delay(30);
}
