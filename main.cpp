#include <WiFi.h>
#include <WebServer.h>
#include "pagina.h"   // Aquí está tu PAGE_HTML

const char* ssid = "My_conexion_ESP";
const char* password = "12345";

const char* ap_ssid = "ESP32_AP";
const char* ap_password = "12345678";
const int max_attempts = 10;

WebServer server(80);
void handle_root();

void setup() {
    Serial.begin(115200);
    Serial.println("Intentando conectar a WiFi...");
    Serial.println(ssid);

    int attempt = 0;
    WiFi.begin(ssid, password);
    Serial.print("Conectando");

    while (WiFi.status() != WL_CONNECTED && attempt < max_attempts) {
        delay(1000);
        Serial.print(".");
        attempt++;
    }

    if(WiFi.status() == WL_CONNECTED){
        Serial.println("\nWiFi conectado correctamente");
        Serial.print("IP asignada: ");
        Serial.println(WiFi.localIP());
    } else {
        Serial.println("\nNo se pudo conectar. Creando Access Point...");
        WiFi.softAP(ap_ssid, ap_password);
        Serial.print("IP del AP: ");
        Serial.println(WiFi.softAPIP());
    }

    server.on("/", handle_root);
    server.begin();
    Serial.println("Servidor HTTP iniciado");
}

void loop() {
    server.handleClient();
}

void handle_root() {
    server.send(200, "text/html", PAGE_HTML); // Aquí se usa tu header
}