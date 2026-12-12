# Arduino Projects

Beginner Arduino Uno projects, built and tested in Tinkercad.

## Projects

### 1. Traffic Light
3 LEDs (red, yellow, green) on pins 9, 6, 4 with a resistor each.
File: `traffic_light.ino`

### 2. Ultrasonic Parking Sensor
HC-SR04 ultrasonic sensor and a piezo buzzer. The buzzer beeps faster as an object gets closer, and stays on below 10 cm.
File: `parking_sensor.ino`

### 3. LED Brightness Control with PWM
Controls LED brightness using analogWrite on pin 6 (PWM) and visualizes the PWM waveform on an oscilloscope. Duty cycle steps: 0, 40, 128, 255.
File: `pwm_oscilloscope.ino`

![PWM waveform](pwm_waveform.png)
### 4. Parking Sensor with LED Indicators
Extends the parking sensor with red, yellow and green LEDs on pins 2, 3, 4. Red: closer than 10 cm, yellow: 10 to 100 cm, green: farther than 100 cm. The buzzer beeps faster as the object gets closer.
File: `parking_sensor_leds.ino`

![Parking sensor with LEDs](parking_sensor_leds.png)
## Tools
Arduino Uno, Tinkercad, C/C++
