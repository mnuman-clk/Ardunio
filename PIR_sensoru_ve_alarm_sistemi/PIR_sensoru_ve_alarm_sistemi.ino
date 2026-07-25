#define activeButton 7
#define deactiveButton 8
#define buzzerPin 6
#define redLed 9
#define greenLed 2
#define pir_sensor 10

bool condition=false;
int activeButton_check=0;
int deactiveButton_check=0;
int pir_check=0;

void setup(){
  pinMode(activeButton,INPUT);
  pinMode(deactiveButton,INPUT);
  pinMode(buzzerPin,OUTPUT);
  pinMode(redLed,OUTPUT);
  pinMode(greenLed,OUTPUT);
  pinMode(pir_sensor,INPUT);
}

void loop(){
  activeButton_check=digitalRead(activeButton);
  deactiveButton_check=digitalRead(deactiveButton);
  pir_check=digitalRead(pir_sensor);

  if (activeButton_check==1){
    condition=true;
  }
  if (deactiveButton_check==1){
    condition=false;
  }
  if (condition==true){
    if (pir_check==1){
      digitalWrite(redLed,HIGH);
      digitalWrite(buzzerPin,HIGH);
      delay(250);
      digitalWrite(redLed,LOW);
      digitalWrite(buzzerPin,LOW);
      delay(250);
    }
    if (pir_check==0){
      digitalWrite(buzzerPin,LOW);
      digitalWrite(greenLed,HIGH);
      delay(750);
      digitalWrite(greenLed,LOW);
      delay(750);
    }
  }
}
