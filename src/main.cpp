#include <Arduino.h>
#include <WiFi.h>
#include <WebServer.h>

#define LED_PIN 2

// Untuk simulasi di Wokwi, pakai WiFi gratis "Wokwi-GUEST" tanpa password.
// Untuk hardware ESP32 asli, ganti dengan SSID & password WiFi rumah/kantor kamu.
const char* ssid = "Wokwi-GUEST";
const char* password = "";

WebServer server(80);
bool ledState = false;

String htmlPage() {
  String html = "<!DOCTYPE html><html><head><title>SmartLamp</title>";
  html += "<meta name='viewport' content='width=device-width, initial-scale=1'>";
  html += "<style>body{font-family:sans-serif;text-align:center;margin-top:50px;}";
  html += "button{font-size:24px;padding:20px 40px;border-radius:10px;border:none;color:white;cursor:pointer;}";
  html += ".on{background-color:#4CAF50;} .off{background-color:#f44336;}</style></head><body>";
  html += "<h1>SmartLamp Control</h1>";
  html += "<p>Status: " + String(ledState ? "ON" : "OFF") + "</p>";
  html += "<a href='/toggle'><button class='" + String(ledState ? "off" : "on") + "'>";
  html += String(ledState ? "Matikan" : "Nyalakan") + "</button></a>";
  html += "</body></html>";
  return html;
}

void handleRoot() {
  server.send(200, "text/html", htmlPage());
}

void handleToggle() {
  ledState = !ledState;
  digitalWrite(LED_PIN, ledState ? HIGH : LOW);
  server.sendHeader("Location", "/");
  server.send(303);
}

void setup() {
  Serial.begin(115200);
  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, LOW);

  WiFi.begin(ssid, password);
  Serial.print("Menghubungkan ke WiFi");
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  Serial.println();
  Serial.print("Terhubung! IP Address: ");
  Serial.println(WiFi.localIP());

  server.on("/", handleRoot);
  server.on("/toggle", handleToggle);
  server.begin();
  Serial.println("Web server berjalan, akses lewat browser ke IP di atas");
}

void loop() {
  server.handleClient();
}