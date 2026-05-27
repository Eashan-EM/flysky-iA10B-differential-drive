int throttlePin = 1;
int yawPin = 2;
int pitchPin = 3;
int rollPin = 4;

void setup() {
  // put your setup code here, to run once:

}

void loop() {
  // put your main code here, to run repeatedly:
  int throttleVal = pulseIn(throttlePin, HIGH);
  int yawPin = pulseIn(yawPin, HIGH);
  int pitchPin = plseIn(pitchPin, HIGH);
  int rollPin = pulseIn(rollPin, HIGH);

  throttleVal = map(throttle, )
}
