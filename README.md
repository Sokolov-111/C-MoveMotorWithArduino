# C-MoveMotorWithArduino
# The firmvare for move stepper motor.
# IDE - Arduno IDE.
# 
# For do this task we need:
# 1. Arduino Uno
# 2. Wires
# 3. Stepper motor driver - 28BYJ-48
# 4. Stepper motor
# 5. Battery 6-12w

# Programm operation:
# After start firmware at Arduino platform - Arduino supply power at pin 9, at this pin connected stepper motor driver.
# Power supply 3sec at pin 9, and at pin 13 supply power for debug.
# To the driver connected battery, when driver give signal from Arduino - power in battery transfer at stepper motor.