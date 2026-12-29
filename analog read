int pin=2;
int lo=A2,dt=1000;
int hi;


void setup()
{
  pinMode(lo,INPUT);
  Serial.begin(9600);
}

void loop()
{
  hi=analogRead(lo);
  Serial.println((5./1023.)*hi);
  delay(dt); // Wait for 1000 millisecond(s)
}