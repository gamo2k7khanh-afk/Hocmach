void setup(){
  for (int i =  2 ; i< 14 ; i++){
    pinMode (i, OUTPUT);}
}
void loop(){
  for (int left = 2, right = 13; right>=left ; left++, right--){
    digitalWrite(right, HIGH);
    digitalWrite(left,HIGH);
    delay(150);
  }
  for (int i  =2 ; i< 14 ; i++) {digitalWrite(i, LOW);}delay(150);
}