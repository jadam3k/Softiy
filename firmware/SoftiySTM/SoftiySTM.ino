Uart esp(PD9, PD8);
Uart rs485(PD6, PD5);

void setup() {
  pinMode(PD4, OUTPUT);
  digitalWrite(PD4, LOW);
  esp.begin(115200);
  rs485.begin(9600);
}

void loop() {
  int value = random(0, 101);
  esp.println(value);

  digitalWrite(PD4, HIGH);
  delayMicroseconds(10);
  rs485.println(value);
  rs485.flush();
  digitalWrite(PD4, LOW);

  delay(1000);
}
