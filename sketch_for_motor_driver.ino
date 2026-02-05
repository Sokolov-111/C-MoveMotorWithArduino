const int motorPin = 9;
const int lightPin = 13;

void setup() 
{
  pinMode(motorPin, OUTPUT);
  pinMode(lightPin, OUTPUT);
}

void loop() 
{
  analogWrite (motorPin, 255 ); // скорость (0–255)
  digitalWrite(lightPin, HIGH); // включить
  delay       (3000);           // Задержка 3с 

  analogWrite (motorPin, 0  ); // стоп
  digitalWrite(lightPin, LOW); // выключить
  delay       (2000);          // Задержка 2с 
}