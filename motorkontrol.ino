void motorkontrol(int solmotorpwm, int sagmotorpwm){
  
  if(sagmotorpwm<=0) {
      sagmotorpwm=sagmotorpwm*(-1);
      digitalWrite(sagmotor2, LOW);
      analogWrite(sagmotor1, sagmotorpwm);
    }
  
  else {    
      digitalWrite(sagmotor1, LOW);
      analogWrite(sagmotor2, sagmotorpwm);      
  }  
  
  if(solmotorpwm<=0) {    
     solmotorpwm=solmotorpwm*(-1);
     digitalWrite(solmotor2, LOW);
     analogWrite(solmotor1, solmotorpwm);
    }
   
   else {    
    digitalWrite(solmotor1, LOW);
    analogWrite(solmotor2, solmotorpwm);
   }
}

void frenle(int bekle){motorkontrol(0,0);delay(bekle);}
void hafifsagadon(){motorkontrol(35,-35); }
void hafifsoladon(){motorkontrol(-35,35);}
