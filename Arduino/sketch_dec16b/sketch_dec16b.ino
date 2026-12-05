void setup() {
  pinMode(2, INPUT);
  pinMode(11, OUTPUT);
  Serial.begin(9600);
  
}

int cnt=0;
bool check = true;
void loop() {
  int btnState = digitalRead(2);
  Serial.println(btnState);
  if(btnState == 1){
    // loop가 매우 빠르게 반복되므로 버튼을 누르는 동안 매번 cnt를 증가시키면 한 번의 입력이 여러 번으로 처리된다.
    // 한 번 처리하면 check를 잠그고 LOW를 읽었을 때만 다시 연다. 길게 누르는 경우는 막지만 기계식 접점 튐을 걸러내는 별도 시간 필터는 없다.
    if(check == true){
      cnt++;
      check = false;
      if(cnt == 1){
        analogWrite(11, 100);
      }else if(cnt == 2){
        analogWrite(11, 255);
      }else if(cnt == 3){
        analogWrite(11, 0);
        cnt = 0;
      }
    }
  }else if(btnState == 0){
    check = true;
  }
}