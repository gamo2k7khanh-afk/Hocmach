int a[6]={3, 5, 6 , 9 , 10 , 11 };
void setup(){
  for (int i = 0 ; i< 6 ; i++){
    pinMode (a[i], OUTPUT);
  }
}
void loop(){
  for (unsigned int dosang= 0 ; dosang <= 255 ; dosang +=5 ){
    for (int i = 0 ; i< 6; i++){
      analogWrite(a[i], dosang);
    }
    delay(20);
  }
  for (int dosang= 255 ; dosang>=0 ; dosang-=5){
    for (int i = 0 ; i < 6 ; i++){
      analogWrite(a[i], dosang);
    }
    delay(20);
  }
}
