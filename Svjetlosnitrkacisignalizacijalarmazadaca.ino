#define crvena_LED 11
#define zuta_LED 10
#define zelena_LED 9
#define tipkalo1 2
#define tipkalo2 3
 
bool stanjeTipkala1;
bool stanjeTipkala2;
 
unsigned int vrijeme1 = 200;
unsigned int vrijeme2 = 150;
void setup() {
  Serial.begin(9600);
 
  pinMode(crvena_LED, OUTPUT);
  pinMode(zuta_LED, OUTPUT);
  pinMode(zelena_LED, OUTPUT);
 
  pinMode(tipkalo1, INPUT_PULLUP);
  pinMode(tipkalo2, INPUT_PULLUP);
 
  digitalWrite(crvena_LED, LOW);
  digitalWrite(zuta_LED, LOW);
  digitalWrite(zelena_LED, LOW);
}
void loop() {
  stanjeTipkala1 = digitalRead(tipkalo1);
  stanjeTipkala2 = digitalRead(tipkalo2);
 
  if (stanjeTipkala1 == LOW){
    for(byte pin = 10; pin<=12; pin++) {
      Serial.print("Smjer naprijed | Aktivni pin: ");
      Serial.println(pin);
 
      digitalWrite(pin, HIGH);
      delay(vrijeme1);
      digitalWrite(pin, LOW);
    }
 
   
    for(byte pin = 12; pin>=10; pin--) {
      Serial.print("Smjer natrag | Aktivni pin: ");
      Serial.println(pin);
 
      digitalWrite(pin, HIGH);
      delay(vrijeme1);
      digitalWrite(pin, LOW);
    }
  }
  if (stanjeTipkala2 == LOW) {
    for(byte i = 1; i <= 5; i++) {
      Serial.print("Alarm impuls: ");
      Serial.print(i);
      Serial.println("/5");
 
      digitalWrite(crvena_LED, HIGH);
      digitalWrite(zuta_LED, HIGH);
      delay(vrijeme2);
 
      digitalWrite(crvena_LED, LOW);
      digitalWrite(zuta_LED, LOW);
      delay(vrijeme2);
    }
  }
}
