int led_dizisi[]={2,8};

void setup(){
  for(int i=0;i<2;i++){
    pinMode(led_dizisi[i],OUTPUT);
  }
}

void loop(){
  for(int i=0;i<2;i++){
    digitalWrite(led_dizisi[i],HIGH);
    delay(80);
    digitalWrite(led_dizisi[i],LOW);
  }
  for(int j=1;j>=0;j--){
    digitalWrite(led_dizisi[j],HIGH);
    delay(80);
    digitalWrite(led_dizisi[j],LOW);
  }
}