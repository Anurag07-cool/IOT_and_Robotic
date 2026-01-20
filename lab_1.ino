int led_pin=2;

void setup(){
  pinMode(led_pin, OUTPUT);
}

void loop(){
  digitalWrite(led_pin, HIGHT);
  delay(1000);
  digitalWrite(led_pin, LOW);
  delay(1000);
}
