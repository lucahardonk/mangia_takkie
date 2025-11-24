
#define led_rosso (1)
#define led_verde (0)
#define button_pin 2
int conto;
long tempo;
void setup() {                
  
  pinMode(led_rosso, OUTPUT); 
  pinMode(led_verde, OUTPUT); 
  pinMode(button_pin, INPUT_PULLUP);
}

// the loop routine runs over and over again forever:
void loop() {
digitalWrite(led_rosso, HIGH); digitalWrite(led_verde, LOW); 
conto = 0;
while (digitalRead(button_pin) == LOW ) {conto++; delay(1000);if (conto == 3){
  for(long tempo = 0; tempo <= (3600*5); tempo++){digitalWrite(led_verde, HIGH);digitalWrite(led_rosso, LOW);delay(1000);}

}





}

}
