#include<DHT.h>
int temp;
int humid;
#include DHTPIN A0
#include DHTTYPE DHT 11
DHT dht(DHTPIN,DHTTYPE);
void setup(){
  dht.begin();
  Serial.begin(9600);
}
void loop(){
  temp=dht.readTemperrarure();
  humid=dht.readHumiddit();
  Serial.print("temperature is:");
  Serial.println(temp);
  Serial.print("humidity is: ");
  Serial.print(humid);
  delay(1000);
}
}
