
/* 1. BLOK – Uključivanje biblioteke */


/* 2. BLOK – Deklaracija ulaznih varijabli */
char kuciste = 'T';                 // Jedan znak
bool termicka_zastita = false;      // Logicka vrijednost
unsigned int ulazni_mV = 12500;     // Pozitivan broj, 16 bita
unsigned int izlazni_mV = 5000;     // Pozitivan broj, 16 bita
unsigned int struja_mA = 450;      // Pozitivan broj, 16 bita
unsigned long vrijeme_s = 86400UL;  // Potrebno 32 bita

/* 3. BLOK – Izlazne varijable */
float U_pad;
float P_dis;
float E_toplina;

unsigned int SRAM_zauzece;

/* 4. BLOK – Funkcije setup() i loop() */
void setup() {
  Serial.begin(9600);

  // Izracun pada napona u voltima
  U_pad = (ulazni_mV - izlazni_mV) / 1000.0;

  // Izracun disipirane snage u vatima
  P_dis = U_pad * (struja_mA / 1000.0);

  // Izracun toplinske energije u dzulima
  E_toplina = P_dis * vrijeme_s;

  // Izracun ukupne zauzetosti SRAM memorije
  SRAM_zauzece = sizeof(kuciste)
               + sizeof(termicka_zastita)
               + sizeof(ulazni_mV)
               + sizeof(izlazni_mV)
               + sizeof(struja_mA)
               + sizeof(vrijeme_s)
               + sizeof(U_pad)
               + sizeof(P_dis)
               + sizeof(E_toplina)
               + sizeof(SRAM_zauzece);

  // Ispis rezultata
  Serial.println("DIJAGNOSTIKA REGULATORA 7805");
  Serial.println("----------------------------");

  Serial.print("Kuciste regulatora: ");
  Serial.println(kuciste);

  Serial.print("Termicka zastita: ");
  Serial.println(termicka_zastita ? "UKLJUCENA" : "ISKLJUCENA");

  Serial.print("Pad napona: ");
  Serial.print(U_pad, 2);
  Serial.println(" V");

  Serial.print("Disipirana snaga: ");
  Serial.print(P_dis, 3);
  Serial.println(" W");

  Serial.print("Oslobodena toplinska energija: ");
  Serial.print(E_toplina, 2);
  Serial.println(" J");

  Serial.print("Ukupno zauzece SRAM-a: ");
  Serial.print(SRAM_zauzece);
  Serial.println(" bajtova od 2048 B");
}

void loop() {
  // Prazna funkcija
}
