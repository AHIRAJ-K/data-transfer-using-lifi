#include <LiquidCrystal.h>
LiquidCrystal lcd(7,8,9,10,11,12);
const int sensorPin = A0;
const int threshold = 200;
const int bitDelay = 2000;
unsigned long lastCharTime = 0;
int cursorPos = 0;
void setup()
{
lcd.begin(16,2);
lcd.print("LiFi Receiver");
delay(2000);
lcd.clear();
lcd.setCursor(0,0);
}
void loop()
{
if(analogRead(sensorPin) > threshold)
{
delayMicroseconds(bitDelay/2);
if(analogRead(sensorPin) < threshold) return;
byte data = 0;
for(int i=0;i<8;i++)
{
delayMicroseconds(bitDelay);
if(analogRead(sensorPin) > threshold)
data |= (1<<i);
}
delayMicroseconds(bitDelay);
char c = (char)data;
if(c == '\n' || c == '\r') return;
while(analogRead(sensorPin) > threshold);
if(millis() - lastCharTime > 1000)
{
lcd.clear();
lcd.setCursor(0,0);
cursorPos = 0;
}
if(c >= 32 && c <= 126)
{
if(cursorPos == 16)
{
lcd.setCursor(0,1);
}
if(cursorPos < 32)
{
lcd.print(c);
cursorPos++;
}
}
lastCharTime = millis();
delay(30);
}
}
