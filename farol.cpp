// C++ code
//

int pinVerde = 10;
int pinAmarelo = 9;
int pinVermelho = 8;

void setup()
{
  pinMode(LED_BUILTIN, OUTPUT);
}

void loop()
{
  digitalWrite(pinVerde, HIGH);
  delay(3000); // Wait for 1000 millisecond(s)
  digitalWrite(pinVerde, LOW);
  delay(2500); // Wait for 1000 millisecond(s)
  
  digitalWrite(pinAmarelo, HIGH);
  delay(3000); // Wait for 1000 millisecond(s)
  digitalWrite(pinAmarelo, LOW);
  delay(2500); // Wait for 1000 millisecond(s)
  
  digitalWrite(pinVermelho, HIGH);
  delay(3000); // Wait for 1000 millisecond(s)
  digitalWrite(pinVermelho, LOW);
  delay(2500); // Wait for 1000 millisecond(s)
}