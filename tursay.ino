//Enkoder okuma işlemleri.
void tursay(){
  if(digitalRead(encoderpinsag)==HIGH) tekerdurumsag=1; else tekerdurumsag=0;
  if(tekerdurumsag!=eskitekerdurumsag) adimsayisisag++;
  if(digitalRead(encoderpinsol)==HIGH) tekerdurumsol=1; else tekerdurumsol=0;
  if(tekerdurumsol!=eskitekerdurumsol) adimsayisisol++;
  adimsayisi=(adimsayisisag+adimsayisisol)/2;
  gidilenyol=(adimsayisi*cevre)/2;  
  eskitekerdurumsag=tekerdurumsag;
  eskitekerdurumsol=tekerdurumsol;
  }

void yolsifirla(){
  adimsayisisag=0; adimsayisisol=0;  gidilenyol=0;
  }
