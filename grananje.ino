#define plavaLED 12
#define zutaLED 11
#define zelenaLED 10
#define tipkalo1 2
#define tipkalo2 3

bool stanjeTipkala1;
bool stanjeTipkala2;

void setup() {
  Serial.begin(9600);

  pinMode(plavaLED, OUTPUT);
  pinMode(zutaLED, OUTPUT);
  pinMode(zelenaLED, OUTPUT);
  pinMode(tipkalo1, INPUT_PULLUP);
  pinMode(tipkalo2, INPUT_PULLUP);

  digitalWrite(plavaLED, LOW);
  digitalWrite(zutaLED, LOW);
  digitalWrite(zelenaLED, LOW);

  Serial.println("------------POČETAK----------");

}

void loop() {
  stanjeTipkala1 = digitalRead(tipkalo1);
  stanjeTipkala2 = digitalRead(tipkalo2);

  Serial.print("Tipkalo 1: ");
    Serial.println(stanjeTipkala1);

    Serial.print("Tipkalo2: ");
    Serial.println(stanjeTipkala2);

    if (stanjeTipkala1 == LOW && stanjeTipkala2 == LOW) {
    digitalWrite (zelenaLED, HIGH);
    digitalWrite(zutaLED, LOW);
    digitalWrite(zelenaLED, LOW);
    Serial.println("STROJ RADI");

  } else if (stanjeTipkala1 == LOW || stanjeTipkala2 == LOW) {
  digitalWrite(plavaLED, LOW);
    digitalWrite(zutaLED , HIGH);
    digitalWrite(zelenaLED, LOW);
    Serial.println("UPOZORENJE");
  } else {
    digitalWrite(plavaLED, HIGH);
    digitalWrite(zutaLED, LOW);
    digitalWrite(zelenaLED, LOW);
    Serial.println("ALARM!");
  }

  delay(250);

}
