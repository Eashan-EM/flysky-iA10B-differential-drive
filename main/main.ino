/* 
  Author: EM (greyhatem@gmail.com)
  Description: To control a dual motor based ground vehicle with RC Controller
  Equipments: This project has been tested with the Flysky-i6S RC Controller and Flysky-iA6B Receiver. An Arduino Nano microcontroller is used
*/

/* Description of the channels on FS-iA6B reciever
   There are two ways to get channel info from the reciever
   1) Use the PPM that is on CH1. In this all channel information is given on a single pin. Requires extraction of each channel info
   2) Each channel information is given parallely on the channels CH1 to CH6. Its way easier to connect 4 wires, each to a channel to get that channels information
   The reciever follows AETR configuration
    CH1- Aileron(Roll)
    CH2- Elevator(Pitch)
    CH4- Throttle
    CH5- Rudder(Yaw)

    The reciever has 3 rows, the top row is for signal, the middle for VCC and the bottom for GND
    Select any Column and connect the VCC and GND to 5V and GND on arduino. Only connection on one column is required as intenally the rows are shorted to each column
    For the signal, connect each channel to the digital pins as given below
*/
int throttlePin = 4; // Throttle is actually not going to be used, as full pitch is giving full power
int yawPin = 5;
int pitchPin = 3;
int rollPin = 2;

#define OUT_MAX  255 // Max PWM output for motor dirver, will map to 5V
#define OUT_MIN -255 // Min PWM output for motor driver, will map to 0V

/* Here I explain the Mapping from the controller joystick to outputs to the motor driver
   On the Flysky, the joysticks give PWM values of the range 1000-2000.
   As the joystick snaps back to the middle position, that value is 1500
   Pitch:
      1000 to 1500: Joystick pulled back
      1500 to 2000: Joystick pulled infront
    Roll:
      1000 to 1500: Joystick pulled left
      1500 to 2000: Joystick pulled right
    Yaw:
      1000 to 1500: Joystick pulled left
      1500 to 2000: Joystick pulled right
    Throttle:
      1000 to 1500: Joystick pulled back
      1500 to 2000: Joystick pulled infront

    As the PWM output on a digital pin is 8 bit, only 255 can be given at max

    So the above values are mapped to -255 to 255, where -255 means bottom/left and 255 means front/right
*/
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

  int pitchVal = map(pitchDur, pitchMin, pitchMax, OUT_MIN, OUT_MAX);
  pitchVal = constraint(pitchVal, OUT_MIN, OUT_MAX);
}

void moveVehicle(int pitchVal) {

}