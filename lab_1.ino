int red_led=3;
int blue_led=5;
int green_led=6;

void setup(){
  pinMode(3, OUTPUT);
  pinMode(5, OUTPUT);
  pinMode(6, OUTPUT);
}

void loop(){
  analogWrite(3, 100);
  analogWrite(6, 100);
  analogWrite(5, 100);
  delay(3000);
  analogWrite(3, 50);
  analogWrite(6, 150);
  analogWrite(5, 150);
  delay(3000);
  analogWrite(3, 100);
  analogWrite(6, 100);
  analogWrite(5, 10);
  delay(3000);
  analogWrite(3, 95);
  analogWrite(6, 10);
  analogWrite(5, 150);
  delay(3000);
  analogWrite(3, 0);
  analogWrite(6, 0);
  analogWrite(5, 0);
  delay(1000);
}