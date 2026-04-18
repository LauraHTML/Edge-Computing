// C++ code
//pin
// milis() a quanto tempo começou a rodar o programa
int ledVermelho = 13;
int ledVerde = 12;
int ledAmarelo = 11;

int botao = 10;

int ledParado = 9;
int ledIr = 8;

int botaoPressionado = 0;

void setup()
{
  //leds
  pinMode(ledVermelho, OUTPUT);
  pinMode(ledVerde, OUTPUT);
  pinMode(ledAmarelo, OUTPUT);
  pinMode(ledParado, OUTPUT);
  pinMode(ledIr, OUTPUT);
  
  //botão
  pinMode(botao, INPUT);
}

void loop()
{
  //farol rodando
  
  if(digitalRead(botao) == HIGH){
    digitalWrite(ledParado, LOW); 
    digitalWrite(ledIr, HIGH);
    
    digitalWrite(ledVermelho, HIGH);
    //leds
    digitalWrite(ledAmarelo, LOW);
    digitalWrite(ledVerde, LOW);
  }
  else{
    digitalWrite(ledParado, HIGH);
    digitalWrite(ledIr, LOW);
    
    digitalWrite(ledVerde, HIGH);
    delay(2000); 
    digitalWrite(ledVerde, LOW);
    delay(1500); 

    digitalWrite(ledAmarelo, HIGH);
    delay(2000); 
  
    digitalWrite(ledAmarelo, LOW);
    delay(1500);

    digitalWrite(ledVermelho, HIGH);
    delay(2000);
  
    digitalWrite(ledVermelho, LOW);
    delay(1500);
    
  };
  
  delay(500);
}