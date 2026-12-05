void setup() {
  pinMode(10, OUTPUT);

}

void loop() {
 
 // PWM이 지원되는 핀에서는 전압을 100으로 만드는 것이 아니라, 출력이 HIGH인 시간의 비율을 조절한다. 100, 255, 0을 0.5초씩 적용해 중간 밝기와 켜짐·꺼짐을 비교한다.
 analogWrite(10,100);
 delay(500);
 analogWrite(10,255);
 delay(500);
 analogWrite(10,0);
 delay(500);

 
}
