void hizlan() {
  if (yol == 1) {    //Robotun virajlara girmeden önceki taban hızını tampon değişkeni ile azaltıyoruz. Düzlüklerde tamponu arttırıyoruz.
    if (dikcizgisayisi == 0 && gidilenyol < 50 ) tanpon = -50; //Pist üzerindeki dik çizgiler referans olarak alınmıştır.
    if (dikcizgisayisi == 0 && gidilenyol > 50 ) tanpon = -50;
    if (dikcizgisayisi == 1 && gidilenyol < 90 ) tanpon = -50;
    if (dikcizgisayisi == 2 && gidilenyol < 90 ) tanpon = -60;
    if (dikcizgisayisi == 2 && gidilenyol > 90 && gidilenyol < 750 ) tanpon = 125;
    if (dikcizgisayisi == 2 && gidilenyol > 750 && gidilenyol < 2000 ) tanpon = -70;
    if (dikcizgisayisi == 3 && gidilenyol < 90 ) tanpon = -70;
    if (dikcizgisayisi == 3 && gidilenyol > 90 && gidilenyol < 180 ) tanpon = 100;
    if (dikcizgisayisi == 3 && gidilenyol > 180 && gidilenyol < 500 ) tanpon = -60;
    if (dikcizgisayisi == 4 && gidilenyol < 90 ) tanpon = -70;
    if (dikcizgisayisi == 4 && gidilenyol > 90 && gidilenyol < 275 ) tanpon = 125;
    if (dikcizgisayisi == 4 && gidilenyol > 275 && gidilenyol < 500 ) tanpon = -70;
    if (dikcizgisayisi == 5 && gidilenyol < 90 ) tanpon = -70;
    if (dikcizgisayisi == 5 && gidilenyol > 90 && gidilenyol < 160 ) tanpon = 125;
    if (dikcizgisayisi == 5 && gidilenyol > 160 && gidilenyol < 500 ) tanpon = -70;
    if (dikcizgisayisi == 6 && gidilenyol < 90 ) tanpon = -70;
    if (dikcizgisayisi == 6 && gidilenyol > 90 && gidilenyol < 250 ) tanpon = 125;
    if (dikcizgisayisi == 6 && gidilenyol > 250 && gidilenyol < 500 ) tanpon = -60;
    if (dikcizgisayisi == 7 && gidilenyol < 90 ) tanpon = -70;
    if (dikcizgisayisi == 7 && gidilenyol > 90 && gidilenyol < 180 ) tanpon = 125;
    if (dikcizgisayisi == 7 && gidilenyol > 180 && gidilenyol < 600 ) tanpon = -70;
    if (dikcizgisayisi == 8 && gidilenyol < 90 ) tanpon = -70;
    if (dikcizgisayisi == 8 && gidilenyol > 90 && gidilenyol < 1000 ) tanpon = 125;

  }
}
