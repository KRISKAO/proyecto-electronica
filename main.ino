void setup() { 
  pinMode(LED_PIN, OUTPUT); 
  pinMode(BOTON_PIN, INPUT_PULLUP); 
} 
 
void loop() { 
  if (digitalRead(BOTON_PIN) == LOW) { 
    digitalWrite(LED_PIN, HIGH); 
  } else { 
    digitalWrite(LED_PIN, LOW); 
  } 
} 
