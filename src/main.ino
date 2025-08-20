#include <WiFi.h> // Biblioteca para o Módulo WiFi 

//Pino do Led
const int pinoLed = 2;

//Nome e senha da rede Wi-Fi simulada
const char* ssid = "Rede";
const char* password = "123456789";

void setup(){
  // Configurar o Serial Monitor
  Serial.begin(115200);
  delay(1000);

  // Configurar o pinoLed como saída
  pinMode(pinoLed, OUTPUT);

  // Configurar o ESP32 ao WiFi 
  Serial.println("Conectando-se á Wi-Fi...");
  WiFi.begin(ssid, password); // inicia a conexão na rede 
  //Aguarda até o status da conexão ser igual a "WL_CONNECTED"
  while(WiFi.status() != WL_CONNECTED){
    delay(500);
    Serial.print(".");
  }
  Serial.println("\nConectado ao Wi-Fi com sucesso");
  Serial.println("IP: ");
  Serial.println(WiFi.localIP());
}

  void loop(){
    if(WiFi.status() == WL_CONNECTED){
      digitalWrite(pinoLed, HIGH);
    }else{
      digitalWrite(pinoLed, LOW);
    }
    
  }