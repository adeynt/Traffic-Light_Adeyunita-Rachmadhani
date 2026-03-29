// Pin pada setiap LED
// LED Utara
int merahUtara = 13;
int kuningUtara = 12;
int hijauUtara = 11;

// LED Timur
int merahTimur = 10;
int kuningTimur = 9;
int hijauTimur = 8;

// LED Selatan
int merahSelatan = 7;
int kuningSelatan = 6;
int hijauSelatan = 5;

// LED Barat
int merahBarat = 4;
int kuningBarat = 3;
int hijauBarat = 2;

void setup() {
  // Mengatur semua pin LED sebagai output
  pinMode(merahBarat, OUTPUT);
  pinMode(kuningBarat, OUTPUT);
  pinMode(hijauBarat, OUTPUT);

  pinMode(merahUtara, OUTPUT);
  pinMode(kuningUtara, OUTPUT);
  pinMode(hijauUtara, OUTPUT);

  pinMode(merahSelatan, OUTPUT);
  pinMode(kuningSelatan, OUTPUT);
  pinMode(hijauSelatan, OUTPUT);

  pinMode(merahTimur, OUTPUT);
  pinMode(kuningTimur, OUTPUT);
  pinMode(hijauTimur, OUTPUT);

  // Kondisi awal semua lampu merah menyala
  semuaMerah();
}

void loop() {
  // Menjalankan lampu lalu lintas secara bergantian
  aktifkanSimpang(merahUtara, kuningUtara, hijauUtara);     
  aktifkanSimpang(merahTimur, kuningTimur, hijauTimur);     
  aktifkanSimpang(merahSelatan, kuningSelatan, hijauSelatan);
  aktifkanSimpang(merahBarat, kuningBarat, hijauBarat);     
}

void semuaMerah() {
  // Mengatur semua arah ke kondisi merah
  digitalWrite(merahBarat, HIGH);
  digitalWrite(kuningBarat, LOW);
  digitalWrite(hijauBarat, LOW);

  digitalWrite(merahUtara, HIGH);
  digitalWrite(kuningUtara, LOW);
  digitalWrite(hijauUtara, LOW);

  digitalWrite(merahSelatan, HIGH);
  digitalWrite(kuningSelatan, LOW);
  digitalWrite(hijauSelatan, LOW);

  digitalWrite(merahTimur, HIGH);
  digitalWrite(kuningTimur, LOW);
  digitalWrite(hijauTimur, LOW);
}

void aktifkanSimpang(int pinMerah, int pinKuning, int pinHijau) {
  // Pastikan semua arah merah
  semuaMerah();
  delay(500);

  // Lampu merah pada arah aktif dimatikan
  digitalWrite(pinMerah, LOW);

  // Lampu hijau menyala selama 5 detik
  digitalWrite(pinHijau, HIGH);
  delay(5000);

  // Lampu hijau dimatikan
  digitalWrite(pinHijau, LOW);

  // Lampu kuning berkedip 3 kali
  for (int i = 0; i < 3; i++) {
    digitalWrite(pinKuning, HIGH);
    delay(300);
    digitalWrite(pinKuning, LOW);
    delay(300);
  }

  // Lampu kuning menyala selama 2 detik
  digitalWrite(pinKuning, HIGH);
  delay(2000);
  digitalWrite(pinKuning, LOW);

  // Lampu merah menyala kembali
  digitalWrite(pinMerah, HIGH);
  delay(500);
}