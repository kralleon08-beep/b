void dikcizgioku(){ 
 if (sensordegeri[0] < 300 && sensordegeri[1] < 300 && sensordegeri[2] < 300 && sensordegeri[3] < 300 && sensordegeri[4] < 300 && sensordegeri[5] > 500 &&sensordegeri[6] > 800 &&sensordegeri[7] > 800 ) {
         digitalWrite(13,HIGH); dikcizgisayisi++; motorkontrol(tabanhiz,tabanhiz); yolsifirla(); 
         while(sensordegeri[0] < 300 && sensordegeri[1] < 300 && sensordegeri[2] < 300 && sensordegeri[3] < 300 && sensordegeri[4] < 300 && sensordegeri[5] > 500 &&sensordegeri[6] > 800 &&sensordegeri[7] > 800 )
         {sensoroku();}  digitalWrite(13,0);   
    }
   }
void cizgisaydim() {  
       if (gorensensor==8) {
          cizgisayisi++; digitalWrite(13,HIGH); motorkontrol(tabanhiz+tanpon,tabanhiz+tanpon); yolsifirla();
          while(gorensensor==8){sensoroku();} digitalWrite(13,0);
       } 
}
