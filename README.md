# Introduction

This project determines to use an RC controller to control an dual motor ground rover(differential drive)

# Equipment

The code has been tested with the following hardware

- Flysky-iA6B 6 channel reciever

- Flysky-i6S RC controller

The choice of controller can be different as only channels from reciver matter

- Arduino Nano

- L298 motor driver

- 2 motors

- battery pact

# How to Use

## Binding Controller with Reciever

1. Connect binding pin to the B/VCC column on the reciever

2. Give power and ground to the reciever, this can be done by using a ESC or use the Arduino power

3. Turn on the controller by pressing both the buttons with power symbol

4. On the touch screen, press the lock button for 2 sec

5. Click "System" on the top right, it opens the system settings

6. Click on RX Bind, it will bind with the reciever

## Connecting Reciever to the Arduino

The reciever sends the outputs on the individual channels as PWM as well as all channel on a single output as PPM

We are going to use individual PWM channel

1. Remove the binding pin

2. Connect the VCC and GND to the arduino, the middle row is VCC and bottom row is GND, connecting just one column is okay

3. Connect the signal pins on the top row. The exact connection is given in [[main/main.ino|code]]

4. Connect the motor to the motor driver and then to the arduino as given in [[main/main.ino|code]]

5. Upload the code
