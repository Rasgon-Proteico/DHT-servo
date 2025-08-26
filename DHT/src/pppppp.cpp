#include <Servo.h>
#include <DHT.h>

#define DHTPIN 2     
#define DHTTYPE DHT11   

DHT dht(DHTPIN, DHTTYPE);
Servo myServo;
int n;

void setup() {
  Serial.begin(9600);
  myServo.attach(9);
  myServo.write(0);  // posición inicial del servo
  Serial.println("DHT11 test!");
  dht.begin();
}

void loop() {
  delay(500); // Esperar 2 segundos entre lecturas

  float celsius = dht.readTemperature();

  if (isnan(celsius)) {
    Serial.println("Error al leer del sensor DHT!");
    return;
  }
  Serial.print(n++);
  Serial.print("  ");
  Serial.print(celsius);
  Serial.println(" °C");

  // Aquí se activa el servo si pasa de 25°C

  if (celsius > 25) {    //Cambia el valor por lo que se necesita
    myServo.write(90); // Mueve el servo a 90 grados
  } else {
    myServo.write(0); // Vuelve a la posición inicial
  }
}
