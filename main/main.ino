int throttlePin = 4;
int yawPin = 5;
int pitchPin = 3;
int rollPin = 2;

#define OUT_MAX 255 // Max PWM output for motor dirver, will map to 5V
#define OUT_MIN 0   // Min PWM output for motor driver, will map to 0V

int pitchMin = 1000; // PWM(in microseconds) when pitch is at low
int pitchMid = 1500; // PWM when pitch is at middle
int pitchMax = 2000; // PWM when pitch is at max

void setup() {
  Serial.begin(115200);
}

void loop() {
  int throttleDur = pulseIn(throttlePin, HIGH);
  int yawVal = pulseIn(yawPin, HIGH);
  int pitchVal = pulseIn(pitchPin, HIGH);
  int rollVal = pulseIn(rollPin, HIGH);

  Serial.print("Throttle: ");
  Serial.println(throttleDur);
  Serial.print("Yaw: ");
  Serial.println(yawVal);
  Serial.print("Roll: ");
  Serial.println(rollVal);
  Serial.print("Pitch: ");
  Serial.println(pitchVal);

  int pitchDir, pitchVal; // 0 for Forwards and 1 for Backwards
  if (pitchDur >= pitchMid && pitchDur <= pitchMax) {
    pitchDir = 0;
    pitchVal = map(pitchDur, pitchMid, pitchMax, OUT_MIN, OUT_MAX);
    pitchVal = constraint(pitchVal, OUT_MIN, OUT_MAX);
  } else if (pitchDur < pitchMid && pitDur >= pitchMin) {
    pitchDir = 1;
    pitchVal = map(pitchDur, pitchMin, pitchMid, OUT_MAX, OUT_MIN);
    pitchVal = constraint(pitchVal, OUT_MIN, OUT_MAX);
  } else {
    pitchDir = 0;
    pitchVal = 0;
  }
}
