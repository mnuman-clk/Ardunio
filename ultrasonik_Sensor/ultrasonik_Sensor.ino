
int sure,uzaklik;

void setup(){
  pinMode(9,OUTPUT);
  pinMode(10,INPUT);
  pinMode(2,OUTPUT);
  Serial.begin(9600);
}

void loop(){
  digitalWrite(9,LOW);
  delayMicroseconds(2);
  digitalWrite(9,HIGH);
  delayMicroseconds(10);
  digitalWrite(9,LOW);
  sure=pulseIn(10,HIGH);
  uzaklik=(sure/2)/29.154;

  if (uzaklik<15){
    digitalWrite(2,HIGH);
  }else{
    digitalWrite(2,LOW);
  }

  Serial.print("Sinyal:");
  Serial.print(sure);
  Serial.println("hareket etmiştir.");

  Serial.print("mesafe:");
  Serial.print(uzaklik);
  Serial.println(" CM");

  delay(500);
}




