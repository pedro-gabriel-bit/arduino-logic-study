// 🌑 DEEP WIRED PROTOCOL // LEVEL 3
const byte LED1 = 11;
const byte LED2 = 10;
const byte LED3 = 9;
const byte BTN  = 2;

int modo = 0;
int ultimoEstadoBotao = LOW;

void setup() {
  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
  pinMode(LED3, OUTPUT);
  pinMode(BTN, INPUT);
}

void loop() {
  int leitura = digitalRead(BTN);

  if (leitura == HIGH && ultimoEstadoBotao == LOW) {
    modo++;
    if (modo > 3) modo = 0;
    
    // Pequeno reset visual ao trocar de modo
    digitalWrite(LED1, LOW); digitalWrite(LED2, LOW); digitalWrite(LED3, LOW);
    delay(200); 
  }
  ultimoEstadoBotao = leitura;

  // 🔄 LOGICA DE MODOS AVANÇADA
  if (modo == 0) {
    // STANDBY
    digitalWrite(LED1, LOW); 
    digitalWrite(LED2, LOW); 
    digitalWrite(LED1, LOW);
  } 
  
  else if (modo == 1) {
    // BOOT SEQUENCE (Ligando em cascata)
    digitalWrite(LED1, HIGH); delay(300);
    digitalWrite(LED2, HIGH); delay(300);
    digitalWrite(LED3, HIGH);
  } 
  
  else if (modo == 2) {
    // CRITICAL CIRCLE (Efeito de rotação)
    digitalWrite(LED1, HIGH); delay(80); digitalWrite(LED1, LOW);
    digitalWrite(LED2, HIGH); delay(80); digitalWrite(LED2, LOW);
    digitalWrite(LED3, HIGH); delay(80); digitalWrite(LED3, LOW);
  }
  
  else if ( modo == 3 ) {
    digitalWrite(LED1, HIGH); delay(80);
    digitalWrite(LED2, HIGH); delay(80);
    digitalWrite(LED3, HIGH); delay(80);
    
    digitalWrite(LED1, LOW); delay(80);
    digitalWrite(LED2, LOW); delay(80);
    digitalWrite(LED3, LOW); delay(80);
    
    
  }
}
