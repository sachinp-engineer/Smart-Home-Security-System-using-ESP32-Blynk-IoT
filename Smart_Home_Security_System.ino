/******************************************************
 * Smart Home Security System using ESP32 & Blynk
 * Author: Sachin P
 ******************************************************/

#define BLYNK_TEMPLATE_ID "TMPL3i87ee3-Z"
#define BLYNK_TEMPLATE_NAME "Smart Access ESP32"
#define BLYNK_AUTH_TOKEN "uif4f5sfkU41QAR-dPFvlBQJXYCAiS3s"

#include <WiFi.h>
#include <BlynkSimpleEsp32.h>
#include <LiquidCrystal_I2C.h>

char ssid[] = "Wokwi-GUEST";
char pass[] = "";

#define PIR_PIN   15
#define IR_PIN    12
#define TRIG_PIN  4
#define ECHO_PIN  5
#define LED_PIN   2

LiquidCrystal_I2C lcd(0x27, 16, 2);
BlynkTimer timer;

unsigned long lastAlert = 0;

void checkSensors();
void triggerAlert(String source);
float getDistance();

void setup() {
  Serial.begin(115200);

  pinMode(PIR_PIN, INPUT);
  pinMode(IR_PIN, INPUT);
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  pinMode(LED_PIN, OUTPUT);

  digitalWrite(LED_PIN, LOW);

  lcd.init();
  lcd.backlight();
  lcd.setCursor(0,0);
  lcd.print("Smart Home");
  lcd.setCursor(0,1);
  lcd.print("Connecting...");

  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);

  lcd.clear();
  lcd.print("System Ready");

  timer.setInterval(1000L, checkSensors);
}

void loop() {
  Blynk.run();
  timer.run();
}

BLYNK_WRITE(V3) {
  digitalWrite(LED_PIN, param.asInt());
}

void checkSensors() {
  bool motion = digitalRead(PIR_PIN);
  bool obstacle = (digitalRead(IR_PIN) == LOW);
  float distance = getDistance();

  Serial.print("Motion: ");
  Serial.print(motion);
  Serial.print(" | IR: ");
  Serial.print(obstacle);
  Serial.print(" | Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  lcd.clear();
  if (motion)
    lcd.print("Motion Detect");
  else
    lcd.print("System Safe");

  lcd.setCursor(0,1);
  lcd.print("Dist:");
  lcd.print(distance,1);
  lcd.print("cm");

  Blynk.virtualWrite(V0, motion);
  Blynk.virtualWrite(V1, obstacle);
  Blynk.virtualWrite(V2, distance);
  Blynk.virtualWrite(V5,
    "Motion: " + String(motion) +
    " IR: " + String(obstacle) +
    " Distance: " + String(distance));

  if (obstacle) {
    triggerAlert("IR Triggered");
  } else if (motion && distance < 20) {
    triggerAlert("Intruder");
  } else {
    digitalWrite(LED_PIN, LOW);
    Blynk.virtualWrite(V4, "System Safe");
  }
}

void triggerAlert(String source) {
  if (millis() - lastAlert < 5000) return;
  lastAlert = millis();

  digitalWrite(LED_PIN, HIGH);

  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("!! ALERT !!");
  lcd.setCursor(0,1);
  lcd.print(source);

  Serial.println("**********************");
  Serial.println(source);
  Serial.println("**********************");

  Blynk.virtualWrite(V4, source);
  Blynk.virtualWrite(V5, "ALERT : " + source);
  Blynk.logEvent("intruder_alert", source);
}

float getDistance() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  long duration = pulseIn(ECHO_PIN, HIGH, 30000);
  if (duration == 0) return 999;

  return duration * 0.0343 / 2.0;
}
