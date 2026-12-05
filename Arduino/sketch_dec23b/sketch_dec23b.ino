#include <ArduinoJson.h>
String result = "{\"contry\":[{\"weather\":\"snow\", \"temp\":-5}, {\"weather\":\"cloud\", \"temp\":10}]}";  // key : weather, value : snow

void setup() {
  Serial.begin(115200);
}

void loop() {
  DynamicJsonBuffer jsonBuffer;
  JsonObject& root = jsonBuffer.parseObject(result);
  // 먼저 최상위 객체의 배열을 꺼내고 그 안에서 도시별 객체를 인덱스로 고른다. contry는 철자가 아쉽더라도 입력 JSON과 동일해야 조회된다.
  JsonArray& contry = root["contry"];

  JsonObject& gwangju = contry[0];
  JsonObject& london = contry[1];

  // 날씨는 문자열로, 기온은 정수로 꺼내는 예다. 현재 입력은 고정된 예제이며 외부 입력에 적용하려면 배열 길이와 필드 타입을 검사해야 한다.
  String weather = gwangju["weather"];
  int temp = gwangju["temp"];
  Serial.print("날씨 : ");
  Serial.print(weather);
  Serial.print("  기온 : ");
  Serial.print(temp);
  Serial.println("도");

  String weather2 = london["weather"];
  int temp2 = london["temp"];
  Serial.print("날씨 : ");
  Serial.print(weather2);
  Serial.print("  기온 : ");
  Serial.print(temp2);
  Serial.println("도");
  delay(1000);
}