// setup은 핀 방향과 직렬 통신 속도를 한 번 설정하고, loop는 버튼 상태를 계속 읽어 LED에 반영한다. INPUT 핀은 외부 회로에서 기본 전압을 정해줘야 버튼이 열린 상태가 떠 있지 않는다.
void setup() {
  pinMode(13,OUTPUT);
  pinMode(2,INPUT);
  Serial.begin(9600);
}

void loop() {
  // 9600 baud 직렬 모니터에서 읽은 HIGH/LOW를 관찰한다. 이 예제에는 버튼 접점 떨림을 걸러내는 처리와 출력 빈도 제한이 없다.
  int buttonState = digitalRead(2);
  Serial.println(buttonState);

    if(buttonState == 1) {
      digitalWrite(13,1);
    }else if(buttonState == 0){
      digitalWrite(13,0);
    }
}
