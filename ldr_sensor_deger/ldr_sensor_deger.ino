#include <LiquidCrystal.h>

LiquidCrystal lcd(12,11,5,4,3,2);
int isik_degeri=0;

void setup(){
  lcd.begin(16,2);
  lcd.print("IsikSiddeti:");
  
}

void loop(){
  isik_degeri=analogRead(A0);
  lcd.setCursor(0,1);
  lcd.print(isik_degeri);
  lcd.print("    ");
  delay(500);
}








