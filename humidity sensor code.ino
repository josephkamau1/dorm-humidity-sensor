#include <Wire.h>
#include <WiFi.h>
#include <HTTPClient.h>
#include <Adafruit_BME280.h>

const char* ssid = //iputmywifihere
const char* password = //iputmywifipasswordhere
const char* apiKey = //thiswasfordatarecording

Adafruit_BME280 bme;

void connectWiFi() {
  WiFi.begin(ssid, password);
  Serial.print("Connecting to WiFi");
  int tries = 0;
  while (WiFi.status() != WL_CONNECTED && tries < 40) {
    delay(500);
    Serial.print(".");
    tries++;
  }
  Serial.println(WiFi.status() == WL_CONNECTED ? " connected" : " failed");
}

void setup() {
  Serial.begin(115200);
  Wire.begin(21, 22);
  if (!bme.begin(0x76) && !bme.begin(0x77)) {
    Serial.println("No BME280 found, check wiring");
    while (1) delay(10);
  }
  WiFi.mode(WIFI_STA);
  connectWiFi();
}

void loop() {
  if (WiFi.status() != WL_CONNECTED) connectWiFi();

  float t = bme.readTemperature();
  float h = bme.readHumidity();

  if (WiFi.status() == WL_CONNECTED) {
    HTTPClient http;
    String url = String("http://api.thingspeak.com/update?api_key=") + apiKey +
                 "&field1=" + String(t) + "&field2=" + String(h);
    http.begin(url);
    int code = http.GET();
    String body = http.getString();
    Serial.printf("Temp %.1f C, Humidity %.1f %%, response %d, entry %s\n", t, h, code, body.c_str());
    http.end();
  }
  delay(60000);
}