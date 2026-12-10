

#define tipkaloIzbor 2

#define tipkaloReset 3

#define crvenaLed 11

#define zutaLed 10

#define zelenaLed 9

 

bool stanjeTipkalaIzbor;

bool stanjeTipkalaReset;

bool zadnjeStanjeIzbor = HIGH;

byte rezimRada = 0;

 

void setup() {

  Serial.begin(9600);

 

  pinMode(crvenaLed, OUTPUT);

  pinMode(zutaLed, OUTPUT);

  pinMode(zelenaLed, OUTPUT);

  pinMode(tipkaloIzbor, INPUT_PULLUP);

  pinMode(tipkaloReset, INPUT_PULLUP);

 

  digitalWrite(crvenaLed, LOW);

  digitalWrite(zutaLed, LOW);

  digitalWrite(zelenaLed, LOW);

}

 

void loop() {

  stanjeTipkalaIzbor = digitalRead(tipkaloIzbor);

  stanjeTipkalaReset = digitalRead(tipkaloReset);

 

  if (stanjeTipkalaReset == LOW){

    rezimRada = 0;

  }

 

  if (stanjeTipkalaIzbor == LOW && zadnjeStanjeIzbor == HIGH){

    rezimRada = (rezimRada + 1) % 4;

    delay(50);

  }

   

  zadnjeStanjeIzbor = stanjeTipkalaIzbor;

 

  Serial.print("Režim rada: "); Serial.println(rezimRada);

 

  switch(rezimRada){

    case 0:

    digitalWrite(crvenaLed, LOW);

    digitalWrite(zutaLed, LOW);

    digitalWrite(zelenaLed, LOW);

    Serial.println("Rezim 0: ISKLJUCENO");

    break;

   

    case 1:

    digitalWrite(crvenaLed, LOW);

    digitalWrite(zutaLed, LOW);

    digitalWrite(zelenaLed, HIGH);

    Serial.println("Rezim 1: EKO RAD");

    break;

   

    case 2:

    digitalWrite(crvenaLed, LOW);

    digitalWrite(zutaLed, HIGH);

    digitalWrite(zelenaLed, LOW);

    Serial.println("Rezim 2: POJACANI RAD");

    break;

   

    case 3:

    digitalWrite(crvenaLed, HIGH);

    digitalWrite(zutaLed, LOW);

    digitalWrite(zelenaLed, LOW);

    Serial.println("Rezim 3: MAKSIMALNO OPTERECENJE");

    break;

 

    default:

    digitalWrite(crvenaLed, LOW);

    digitalWrite(zutaLed, LOW);

    digitalWrite(zelenaLed, LOW);

    Serial.println("Greska: Nepoznat rezim!");

    break;

    }

}
