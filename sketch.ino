#define PIR_PIN 14
#define BUZZER 25
#define LED_PIN 2
void setup() {
  Serial.begin(115200);
  pinMode(PIR_PIN, INPUT);
  pinMode(BUZZER, OUTPUT);
  pinMode(LED_PIN, OUTPUT);
}
void loop() {
  int motion = digitalRead(PIR_PIN);
  if (motion == HIGH) {
    Serial.println("Motion Detected!");
    digitalWrite(BUZZER, HIGH);
    digitalWrite(LED_PIN, HIGH);
  }
  else {
    Serial.println("No Motion");
    digitalWrite(BUZZER, LOW);
    digitalWrite(LED_PIN, LOW);
  }
  delay(500);
}
