#include <ArduinoJson.h>
String result = "{\"weather\":\"snow\"}"; // key : weather, value : snow

void setup() {
  Serial.begin(115200);
}

void loop() {
  // 고정 JSON 문자열을 읽어 객체의 weather 값을 조회하는 예다. root는 jsonBuffer 안의 객체를 참조하므로 현재 loop 호출이 끝난 뒤 보관하면 안 된다.
  DynamicJsonBuffer jsonBuffer;
  JsonObject& root = jsonBuffer.parseObject(result);
  String weather = root["weather"];
  Serial.println(weather);
  delay(1000);
}
