int pinRed = 8;
int pinBlue = 9;
int pinGreen = 10;
int button1 = 5;
int button2 = 6;
int button3 = 7;








void setup() {
  // 연결 모듈들 -> pinMode
  pinMode(pinRed, OUTPUT); // 빨간색
  pinMode(pinBlue, OUTPUT); // 파란색
  pinMode(pinGreen, OUTPUT); // 초록색
  pinMode(A0, INPUT); // 가변저항 
  pinMode(button1, INPUT);  // 버튼1
  pinMode(button2, INPUT);  // 버튼2
  pinMode(button3, INPUT);  // 버튼3
  Serial.begin(9600); // 9600 : Baud rate
}


void loop() {
  int btn1 = digitalRead(button1);
  int btn2 = digitalRead(button2);
  int btn3 = digitalRead(button3);

  int sensorValue = analogRead(A0); 
  
  // 0 ~ 1023 해상도 : 10bit

  // 가변저항 ADC의 0~1023 범위를 PWM의 0~255로 선형 변환한다. 이후 버튼이 어떤 RGB 채널에 그 밝기를 적용할지 고른다.
  int mapValue = map(sensorValue, 0, 1023, 0, 255);
  // 0 ~ 255 해상도 : 8bit

  // 키를 놓으면 직전에 골랐던 채널을 다시 켜지 않는다.
  int pinNum = -1;
  if(btn1 == 1){
    pinNum = pinRed;
  }else{
    analogWrite(pinRed, 0);
  }

  if(btn2 == 1){
    pinNum = pinBlue;
  }else{
    analogWrite(pinBlue, 0);
  }

  if(btn3 == 1){
    pinNum = pinGreen;
  }else{
    analogWrite(pinGreen, 0);
  }

  // 세 버튼을 차례로 확인하므로 동시에 누르면 아래쪽에서 마지막으로 선택한 핀 번호가 남는다. 이 코드는 세 채널에 같은 밝기를 동시에 적용하지 않는다.
  // 밝기가 부드럽게 변하려면 실제 보드에서 PWM을 지원하는 핀에 연결해야 한다.
  if (pinNum >= 0) analogWrite(pinNum, mapValue);

  delay(10);


  Serial.println(sensorValue);
  Serial.println(btn1);
  Serial.println(btn2);
  Serial.println(btn3);
  
}
