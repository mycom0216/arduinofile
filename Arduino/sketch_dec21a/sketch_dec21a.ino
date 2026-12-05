int ch = 2; // 채널 0 ~ 15까지 사용 가능
int freq = 5000; // PWM의 진동수
int res = 10;
int ledPin1 = 18;
int ledPin2 = 19;
int ledPin3 = 23;

void setup() {
  pinMode(ledPin1,OUTPUT);
  pinMode(ledPin2,OUTPUT);
  pinMode(ledPin3,OUTPUT);
  // 핀마다 PWM 값을 따로 만들지 않고 세 출력 핀을 같은 LEDC 채널에 연결한다. 따라서 ledcWrite 한 번에 세 LED의 듀티 비율이 함께 바뀐다.
  ledcSetup(ch, freq, res);
  ledcAttachPin(ledPin1, ch);
  ledcAttachPin(ledPin2, ch);
  ledcAttachPin(ledPin3, ch);
}

void loop() {
  for(int i = 0; i < 1024; i = i + 10){
    ledcWrite(ch,i);
    delay(10);
  }


  // 해상도가 10비트이므로 한 주기에서 사용할 수 있는 값은 0~1023이다. 마지막의 세 단계는 꺼짐, 중간, 최대 밝기를 뚜렷하게 비교한다.
  ledcWrite(ch,0);
  delay(200);
  ledcWrite(ch,512);
  delay(200);
  ledcWrite(ch,1023);
  delay(200);
}
