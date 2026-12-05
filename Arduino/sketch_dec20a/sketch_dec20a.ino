// Java의 Scanner처럼 라이브러리 지정
#include <Servo.h>

Servo myServo;

void setup() {
  // Servo Motor를 제어하기 위한 핀 번호
  myServo.attach(8);
  Serial.begin(9600);
  pinMode(A0, INPUT);
}

void loop() {
  int sensorValue = analogRead(A0);
  // 가변저항에서 읽은 10비트 값의 범위를 서보의 목표 각도인 0~180으로 바꾼다. Serial 출력은 센서 원본값이 아니라 서보에 전달한 각도다.
  int mapValue = map(sensorValue,0,1023,0,180); 

  myServo.write(mapValue);

  Serial.println(mapValue);
  delay(10);

}
