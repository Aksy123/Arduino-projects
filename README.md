# Arduino Projects

Beginner Arduino Uno projects, built and tested in Tinkercad.

## Projects

### 1. Traffic Light
3 LEDs (red, yellow, green) on pins 9, 6, 4 with a resistor each.
File: `traffic_light.ino`

![Traffic light](traffic%20light%20system.png)

### 2. Ultrasonic Parking Sensor
HC-SR04 ultrasonic sensor and a piezo buzzer. The buzzer beeps faster as an object gets closer, and stays on below 10 cm.
File: `parking_sensor.ino`

![Parking sensor](parking%20sensor.png)

### 3. LED Brightness Control with PWM
Controls LED brightness using analogWrite on pin 6 (PWM) and visualizes the PWM waveform on an oscilloscope. Duty cycle steps: 0, 40, 128, 255.
File: `pwm_oscilloscope.ino`

![PWM waveform](pwm_waveform.png)

### 4. Parking Sensor with LED Indicators
Extends the parking sensor with red, yellow and green LEDs on pins 2, 3, 4. Red: closer than 10 cm, yellow: 10 to 100 cm, green: farther than 100 cm. The buzzer beeps faster as the object gets closer.
File: `parking_sensor_leds.ino`

![Parking sensor with LEDs](parking_sensor_leds.png)

### 5. LDR Night Light
Automatic night light using an LDR and a 10k resistor as a voltage divider on A0. The LED on pin 9 turns ON in darkness and OFF in light, based on a threshold value read with `analogRead()`.
File: `ldr_night_light.ino`

![LDR night light](ldr_night_light.png)

### 6. Servo Control with Potentiometer
A potentiometer on A0 controls the angle of a servo on pin 9 (0 to 180 degrees). The value read with `analogRead()` is converted to an angle using `map()`, and the angle is printed on the Serial Monitor.
File: `servo-potentiometer/servo_pot_control.ino`

![Servo with potentiometer](servo-pot-circuit.png)

### 7. PIR Motion Alarm

PIR motion sensor, LED and buzzer. When motion is detected, the LED turns on and the buzzer sounds. When motion stops, both turn off. The PIR output stays HIGH for a few seconds after the last movement, so the alarm switches off with a short delay. First part of a Smart Home Security System. File: [`motion_alarm.ino`](motion_alarm.ino)

![PIR motion alarm](motion_alarm.png)

### 8. TMP36 Digital Thermometer

TMP36 temperature sensor connected to analog pin A0. The sensor outputs 0.5V at 0 °C and rises by 0.01V per °C. The Arduino reads the value with analogRead() (0 to 1023), converts it to voltage, then to temperature in °C, and prints it on the Serial Monitor. File: [`tmp36_thermometer.ino`](tmp36_thermometer.ino)

![TMP36 thermometer](tmp36_thermometer.png)

### 9. Temperature Alarm

TMP36 temperature sensor, LED and buzzer on an Arduino Uno. The Arduino reads the sensor on A0, converts the reading to voltage and then to temperature in °C, and prints it on the Serial Monitor. An if/else checks the temperature against a limit set in the code (50 °C). The LED and buzzer switch on or off depending on that condition. File: [`temperature_alarm.ino`](temperature_alarm.ino)

![Temperature alarm](temperature_alarm.png)

### 10. Temperature Alarm with Hysteresis

TMP36 temperature sensor, LED and buzzer on an Arduino Uno. The Arduino reads the sensor on A0, converts the reading to voltage and then to temperature in °C, and prints it on the Serial Monitor. The alarm turns ON above 50 °C and turns OFF only when the temperature drops below 45 °C. Between 45 and 50 °C it keeps its previous state, so the LED and buzzer don't flicker around the limit. This on/off gap is called hysteresis. File: [`temperature_alarm_hysteresis.ino`](temperature_alarm_hysteresis.ino)

![Temperature alarm with hysteresis](temperature_alarm_hysteresis.png)

### 11. Automatic Fan Speed Control

TMP36 temperature sensor, DC motor and NPN transistor on an Arduino Uno. The Arduino reads the sensor on A0, converts the reading to voltage and then to temperature in °C. The motor speed is controlled using PWM on pin 9. The fan remains OFF below 25°C, runs at low speed from 25°C to below 30°C, medium speed from 30°C to below 35°C, and high speed at 35°C and above.

File: [`automatic_fan.ino`](automatic_fan.ino)

![Automatic fan](automatic-fan.png)
 


## Tools
Arduino Uno, Tinkercad, C/C++
