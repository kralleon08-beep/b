int sensoroku() {
  unsigned long ortalama = 0;
  unsigned int toplam = 0;
  cizgivar = 0;
  gorensensor = 0;

  for (int i = 0; i < 8; i++) {
    int minmaksfark = sensormax[i] - sensormin[i];
    long int hesaplama = analogRead(i) - sensormin[i];
    hesaplama = hesaplama * 1000;
    hesaplama = hesaplama / minmaksfark;
    sensordegeri[i] = constrain(hesaplama, 0, 1000);
    sensordegerix[i] = sensordegeri[i];
  }

  for (int i = 0; i < 8; i++) {
    if (beyazcizgi == 1)  sensordegerix[i] = 1000 - sensordegeri[i];
    if (sensordegerix[i] > 75)  {
      cizgivar = 1;  // 300 ü 75 yaptık
      kopma = 0;
      gorensensor++;
    }
    if (sensordegerix[i] > 75) {
      ortalama += sensordegerix[i] * i ;
      toplam += sensordegerix[i];
    }
  }

  if (cizgivar == 0) {
    if (sondeger < 3000)  return 0;
    if (sondeger > 4000)  return 7000;
    if (sondeger > 3000 && sondeger < 4000) return 3500;
  }

  ortalama = ortalama * 1000;
  sondeger = ortalama / toplam;
  return sondeger;
}
