int ledPin1 = 18;
int ledPin2 = 19;
int ledPin3 = 23;

void setup() {
  pinMode(ledPin1,OUTPUT);
  pinMode(ledPin2,OUTPUT);
  pinMode(ledPin3,OUTPUT);
  Serial.begin(115200);

}

void loop() {
  // 직렬 버퍼가 비어 있지 않을 때 문자 한 개를 읽는다. 비교 대상은 숫자 1과 0이 아니라 전송된 문자 '1'과 '0'이다.
  if(Serial.available()){
    char c = Serial.read();
    Serial.println(c);

    if(c == '1'){
      digitalWrite(ledPin1,1);
    }else if(c == '2'){
      digitalWrite(ledPin2,1);
    }else if(c == '3'){
      digitalWrite(ledPin3,1);
    // 1~3 명령은 해당 출력을 켜기만 한다. 다른 LED도 계속 켜져 있을 수 있고, 0 명령에서만 세 출력 모두를 끈다.
    }else if(c == '0'){
      digitalWrite(ledPin1,0);
      digitalWrite(ledPin2,0);
      digitalWrite(ledPin3,0);
    }






  }
}

