void setup(){
  for (int i = 2 ; i< 14 ; i++){
    pinMode(i, OUTPUT);
  }
}
void loop(){
  for (int i = 2 ; i< 14 ; i++){
    digitalWrite(i, HIGH);
    delay(150);
    digitalWrite(i,LOW);
  }
  for (int i = 13 ; i>=3 ;i--){//tai sao lai den 3 la vi no bi nhay dup 2 lan
    digitalWrite(i, HIGH);
    delay(150);
    digitalWrite(i, LOW);
  }
}