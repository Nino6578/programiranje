#define crvenaLED 12
#define zutaLED 11
#define zelenaLED 10
#define tipkalo1 2
#define tipkalo2 3
 
bool stanjeTipkala1;
bool stanjeTipkala2;
 
bool prethodnoStanjeTipkala1 = HIGH;
 
byte rezimRada;
 
void setup() {
  Serial.begin(9600);
 
  pinMode(crvenaLED, OUTPUT);
  pinMode(zutaLED, OUTPUT);
  pinMode(zelenaLED, OUTPUT);
 
  pinMode(tipkalo1, INPUT_PULLUP);
  pinMode(tipkalo2, INPUT_PULLUP);
 
  digitalWrite(crvenaLED, LOW);
  digitalWrite(zutaLED, LOW);
  digitalWrite(zelenaLED, LOW);
 
  Serial.println("--------POCETAK--------");
}
 
void loop() {
 
  stanjeTipkala1 = digitalRead(tipkalo1);
  stanjeTipkala2 = digitalRead(tipkalo2);
 
  Serial.print("Tipkalo IZBOR: ");
  Serial.println(stanjeTipkala1);
 
  Serial.print("Tipkalo RESET: ");
  Serial.println(stanjeTipkala2);
 

  if (stanjeTipkala2 == LOW) {
    rezimRada = 0;
  }
 
  else if (prethodnoStanjeTipkala1 == HIGH && stanjeTipkala1 == LOW) {
    rezimRada = (rezimRada + 1) % 4;
    Serial.print("Rezim: ");
    Serial.println(rezimRada);
  }
 
  prethodnoStanjeTipkala1 = stanjeTipkala1;
 
  switch (rezimRada) {
 
    case 0:
      Serial.println("Rezim 0: ISKLJUCENO");
      digitalWrite(crvenaLED, LOW);
      digitalWrite(zutaLED, LOW);
      digitalWrite(zelenaLED, LOW);
      break;
 
    case 1:
      Serial.println("Rezim 1: EKO RADA");
      digitalWrite(crvenaLED, LOW);
      digitalWrite(zutaLED, LOW);
      digitalWrite(zelenaLED, HIGH);
      break;
 
    case 2:
      Serial.println("Rezim 2: POJACANI RAD");
      digitalWrite(crvenaLED, LOW);
      digitalWrite(zutaLED, HIGH);
      digitalWrite(zelenaLED, LOW);
      break;
 
    case 3:
      Serial.println("Rezim 3: MAKSIMALNO OPTERECENJE");
      digitalWrite(crvenaLED, HIGH);
      digitalWrite(zutaLED, LOW);
      digitalWrite(zelenaLED, LOW);
      break;
 
    default:
      Serial.println("Greska: Nepoznat rezim!");
      digitalWrite(crvenaLED, LOW);
      digitalWrite(zutaLED, LOW);
      digitalWrite(zelenaLED, LOW);
      break;
  }
 
  delay(250);
}
