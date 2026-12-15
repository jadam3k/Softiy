void setup() {
  Serial.begin(115200);
  Serial1.begin(115200, SERIAL_8N1, 18, 17);
}

void loop() {
  if (Serial1.available()) {
    Serial.write(Serial1.read());
  }
}
