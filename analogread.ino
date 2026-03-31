#define pot A0  // potentiometer
void setup() {
  Serial.begin(9600);
  pinMode(pot, INPUT);
  

}

void loop() {
 int  x = analogRead(pot);
 Serial.print("pot Reading = ");
 Serial.println(x);

}
