void setup() {
  pinMode(13,INPUT);
  pinMode(2, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // 같은 출력 핀의 PWM 값을 한 단계씩 올린 다음 반대 방향으로 내린다. 10ms 지연을 두어 한 번에 바뀌는 대신 밝기가 천천히 변하는 모습을 본다.
  for(int i = 0; i<=255; i++){
    analogWrite(11,i);
    delay(10);
  }
for(int i = 255; i>=0; i--){
  analogWrite(11,i);
  delay(10);
}
}

