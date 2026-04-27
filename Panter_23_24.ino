
#define tabanhiz 90 // Başlangıç Pwm Değerleri  
#define sagmotor1 10
#define sagmotor2 9
#define solmotor1 3
#define solmotor2 11  

// =====================================================================
// MZ80 MESAFE SENSÖRÜ TANIMI
// MZ80 dijital çıkış verir — RZ-60S ile aynı D5 pinine bağlanır.
// Cisim algılandığında OUT pini LOW (0) verir, cisim yoksa HIGH (1).
// Yani RZ-60S ile davranış AYNI → kod mantığı değişmedi, sadece pin adı güncellendi.
// =====================================================================
#define MZ80 5   // MZ80 sinyal pini — D5 (RZ-60S ile aynı pin)

#define encoderpinsag 7
#define encoderpinsol 6
#define IRALICI 12
#define startbuton 8
#define Buzzer 13
#define LED1 4
#define LED2 8

// Değişken tanımlamaları
int tepehiz = 180;        int frenmesafe = 0.3;
int gidilenyol = 0;       int adimsayisisag = 0; int adimsayisisol = 0;  int adimsayisi = 0;  byte tekerdurumsag = 0;
byte tekerdurumsol = 0;   byte eskitekerdurumsag = 0;   byte eskitekerdurumsol = 0;
float Kp = 0.03;          float Kd = 1.5;     float Ki = 0.00001;  byte fanhizi = 0;
int sensormin[8];         int sensormax[8];   int sensordegeri[8]; int sensordegerix[8];
int fark = 3500;          int sonhata = 0;    unsigned int pozisyon = 3500; long zaman = 0;
int ekhiz = 0;            int tanpon = 0;     int sagmotorpwm = 0; int solmotorpwm = 0; int adimdegeri = 0;
int integral = 0;         int hata = 0;       int sondeger = 0;    byte goz = 0;
byte cizgisayisi = 0;     byte cizgivar = 0;  byte beyazcizgi = 1; byte gorensensor = 0;
float cevre = 13;         byte yol = 1;       byte dikcizgisayisi = 0; byte K = 0; byte kopma = 0; long kopmazamani = 0;

void setup() {
  pinMode(sagmotor1, OUTPUT);
  pinMode(sagmotor2, OUTPUT);
  pinMode(solmotor1, OUTPUT);
  pinMode(solmotor2, OUTPUT);
  pinMode(13, OUTPUT);
  pinMode(MZ80, INPUT);
  pinMode(encoderpinsol, INPUT);
  pinMode(encoderpinsag, INPUT);
  pinMode(startbuton, INPUT_PULLUP);
  delay(1000);
  miniflashyap();
  resetkalibrasyon();
  kalibrasyon();
  flashyap();
  yolsifirla();

  // START: MZ80 ile başlatma — RZ-60S ile aynı mantık
  // Cisim yokken HIGH, cisim varken LOW verir.
  // Önüne elini tut (LOW olur), sonra çek → robot başlar.
  while (digitalRead(MZ80) == HIGH) {  // Cisim yokken bekle
    frenle(1);
  }
  while (digitalRead(MZ80) == LOW) {   // Cisim geldi, çekilmesini bekle
    frenle(1);
  }

  zaman = millis();
}

void loop() {
  tanpon = 0;
  tursay();
  hizlan();

  if (cizgisayisi == 2) {
    frenle(1000);
  }
  pozisyon = sensoroku();
  hata = pozisyon - 3500;
  integral += hata;
  int duzeltmehizi = Kp * hata + Kd * (hata - sonhata) + Ki * integral;
  sonhata = hata;

  if ((dikcizgisayisi == 3 || dikcizgisayisi == 7) && gidilenyol < 200 && gidilenyol > 70) goto atla;
  if (cizgivar == 0 && kopma == 0) {
    kopmazamani = millis();
    kopma = 1;
  }

  if (cizgisayisi == 1) dikcizgioku();
  if (dikcizgisayisi == 0 || dikcizgisayisi == 8) cizgisaydim();
atla:

  sagmotorpwm = tabanhiz + duzeltmehizi + tanpon;
  solmotorpwm = tabanhiz - duzeltmehizi + tanpon;
  sagmotorpwm = constrain(sagmotorpwm, -180, 180);
  solmotorpwm = constrain(solmotorpwm, -180, 180);
  motorkontrol(solmotorpwm, sagmotorpwm);
}
