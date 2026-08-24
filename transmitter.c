const int laserPin = 3;
const int bitDelay = 2000;
void setup()
{
pinMode(laserPin, OUTPUT);
Serial.begin(9600);
}
void loop()
{
if(Serial.available())
{
char c = Serial.read();
sendByte(c);
// STRONG GAP BETWEEN CHARACTERS
digitalWrite(laserPin, LOW);
delay(50); // increase if needed (20–50 ms)
}
}
void sendByte(byte data)
{
digitalWrite(laserPin, HIGH);
delayMicroseconds(bitDelay);
for(int i=0;i<8;i++)
{
digitalWrite(laserPin, (data & (1<<i)) ? HIGH : LOW);
delayMicroseconds(bitDelay);
}
digitalWrite(laserPin, LOW);
delayMicroseconds(bitDelay);
}
