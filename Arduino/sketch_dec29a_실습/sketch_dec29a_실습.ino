// 가변저항 입력과 RGB LED 출력의 핀 초기화 연습.
// setup에서 모든 출력 핀에 모드와 초기값을 지정한다. 색 변화는 loop에 직접 작성한다.
void setup() {
  pinMode(A0, INPUT);
  pinMode(9, OUTPUT);
  pinMode(10, OUTPUT);
  pinMode(11, OUTPUT);
  digitalWrite(9, LOW);
  digitalWrite(10, LOW);
  digitalWrite(11, LOW);
}

void loop() {
}
