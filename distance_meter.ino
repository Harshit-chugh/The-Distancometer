const int TriggerPin = 8;
const int EchoPin = 9;
long Duration = 0;

void setup() {
  pinMode(TriggerPin, OUTPUT);//define arduino pin
  pinMode(EchoPin, INPUT);//define arduino pin
  Serial.begin(9600);//enable serial monitor

}
void loop() {
  //pulse output
  digitalWrite(TriggerPin, LOW);
  delayMicroseconds(2);
  digitalWrite(TriggerPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(TriggerPin, LOW);
 
Duration = pulseIn(EchoPin,HIGH);

long Distance_cm = Distance(Duration);

  Serial.print("Distance = ");//print serial monitor inches
  Serial.println(Distance_cm);//print serial monitor cm
  Serial.println(" cm");//print space
  delay(1000);//delay
}
long Distance(long time)
{
long DistanceCalc;

DistanceCalc = ((time * 0.034) / 2);

return DistanceCalc;
}
