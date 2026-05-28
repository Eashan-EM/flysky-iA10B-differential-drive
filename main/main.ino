int throttlePin = 4;
int yawPin = 5;
int pitchPin = 3;
int rollPin = 2;

int pitchMin = 1000;
int pitchMid = 1500;
int pitchMax = 2000;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
}

void loop() {
  // put your main code here, to run repeatedly:
  int throttleVal = pulseIn(throttlePin, HIGH);
  int yawVal = pulseIn(yawPin, HIGH);
  int pitchVal = pulseIn(pitchPin, HIGH);
  int rollVal = pulseIn(rollPin, HIGH);

  Serial.print("Throttle: ");
  Serial.println(throttleVal);
  Serial.print("Yaw: ");
  Serial.println(yawVal);
  Serial.print("Roll: ");
  Serial.println(rollVal);
  Serial.print("Pitch: ");
  Serial.println(pitchVal);

  int direction; // 0 for Forwards and 1 for Backwards

}
