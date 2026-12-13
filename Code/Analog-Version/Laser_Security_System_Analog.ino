/*
  Arduino UNO laser intruder alert - analog LDR version
  Laser control: D8 | Buzzer: D9 | LDR analog output: A0

  Calibrate LDR_THRESHOLD using Serial Monitor readings for:
  (1) laser focused on LDR, and (2) beam blocked.
  Set LASER_DETECTED_ABOVE_THRESHOLD based on which reading is higher.
*/
const int BUZZER_PIN = 9;
const int LASER_PIN = 8;
const int LDR_PIN = A0;

const int LDR_THRESHOLD = 500; // Starting value only; calibrate!
const bool LASER_DETECTED_ABOVE_THRESHOLD = true;

bool beamDetected(int value) {
  if (LASER_DETECTED_ABOVE_THRESHOLD) return value > LDR_THRESHOLD;
  return value < LDR_THRESHOLD;
}

void setup() {
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(LASER_PIN, OUTPUT);
  digitalWrite(LASER_PIN, HIGH);
  Serial.begin(9600);
}

void loop() {
  int reading = analogRead(LDR_PIN);
  bool detected = beamDetected(reading);

  Serial.print("LDR reading: ");
  Serial.print(reading);

  if (!detected) {
    Serial.println(" | Intruder detected!");
    for (int i = 0; i < 10; i++) {
      tone(BUZZER_PIN, 1000);
      delay(100);
      noTone(BUZZER_PIN);
      delay(100);
    }
  } else {
    Serial.println(" | Laser beam detected");
    noTone(BUZZER_PIN);
    delay(100);
  }
}
