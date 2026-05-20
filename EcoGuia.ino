
const int trigPin = 6;
const int echoPin = 7;
long duration;
int distanceCm, distanceInch;
void setup()
{ 

 Serial.begin(9600); 
 pinMode(trigPin, OUTPUT);
 pinMode(echoPin, INPUT);

 pinMode(4, OUTPUT);
 pinMode(5, OUTPUT);

}
void loop()
{
digitalWrite(trigPin, LOW);
delayMicroseconds(2);
digitalWrite(trigPin, HIGH);
delayMicroseconds(10);
digitalWrite(trigPin, LOW);
duration = pulseIn(echoPin, HIGH);
distanceCm= duration*0.034/2;
distanceInch = duration*0.0133/2;
Serial.println("Distance: ");
Serial.println(distanceCm);
delay (100);

const int trigPin = 6;
const int echoPin = 7;
long duration;
int distanceCm, distanceInch;
void setup()
{ 

 Serial.begin(9600); 
 pinMode(trigPin, OUTPUT);
 pinMode(echoPin, INPUT);

 pinMode(4, OUTPUT);
 pinMode(5, OUTPUT);

}
void loop()
{
digitalWrite(trigPin, LOW);
delayMicroseconds(2);
digitalWrite(trigPin, HIGH);
delayMicroseconds(10);
digitalWrite(trigPin, LOW);
duration = pulseIn(echoPin, HIGH);
distanceCm= duration*0.034/2;
distanceInch = duration*0.0133/2;
Serial.println("Distance: ");
Serial.println(distanceCm);
delay (100);

if(distanceCm < 40) 
{
  
  digitalWrite(5, HIGH); 
  digitalWrite(4, HIGH); 
  
}

else
{
    digitalWrite(5,LOW); 
    digitalWrite(4,LOW);
}
}
if(distanceCm < 40) 
{
  
  digitalWrite(5, HIGH); 
  digitalWrite(4, HIGH); 
  
}

else
{
    digitalWrite(5,LOW); 
    digitalWrite(4,LOW);
}
}