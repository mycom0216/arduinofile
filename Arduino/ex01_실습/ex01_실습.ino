
void setup() {
  pinMode(A0, INPUT);
  Serial.begin(9600);

  pinMode(10,OUTPUT);
}

void loop() {
  int sensorValue = analogRead(A0);
  Serial.println(sensorValue);
  delay(10);

  // 연속적인 아날로그 입력을 500을 경계로 두 상태로 나눈다. 센서값 출력과 LED를 같이 보면서 경계 양쪽에서 출력이 반대로 바뀌는 것을 확인한다.
  if(sensorValue<500){
    digitalWrite(10,1);
  }else{
    digitalWrite(10,0);
  }
}
