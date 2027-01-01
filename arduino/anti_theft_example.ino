// Example reconstruction sketch, written 2027 to show the documented system flow.
// This is not the original project code. Pin numbers are examples, check wiring first.
const int motionPin=2, buzzerPin=8;
void setup(){pinMode(motionPin,INPUT); pinMode(buzzerPin,OUTPUT); Serial.begin(9600);}
void loop(){ if(digitalRead(motionPin)){ digitalWrite(buzzerPin,HIGH); Serial.println("Person Detected"); } else digitalWrite(buzzerPin,LOW); delay(100); }
