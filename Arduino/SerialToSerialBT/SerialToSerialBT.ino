//This example code is in the Public Domain (or CC0 licensed, at your option.)
//By Evandro Copercini - 2018
//
//This example creates a bridge between Serial and Classical Bluetooth (SPP)
//and also demonstrate that SerialBT have the same functionalities of a normal Serial

#include "BluetoothSerial.h"

#if !defined(CONFIG_BT_ENABLED) || !defined(CONFIG_BLUEDROID_ENABLED)
#error Bluetooth is not enabled! Please run `make menuconfig` to and enable it
#endif

BluetoothSerial SerialBT;
int ledPin = 18;

void setup() {
  pinMode(ledPin,OUTPUT);

  Serial.begin(115200);
  SerialBT.begin("ESP32USER"); //Bluetooth device name
  Serial.println("The device started, now you can pair it with bluetooth!");
}

// USB 시리얼에서 읽은 바이트는 블루투스로 보내고, 블루투스에서 받은 바이트는 PC 시리얼에도 표시합니다.
// LED는 ASCII 문자 '1'과 '0'에 반응합니다. 숫자 바이트 1, 0이나 줄바꿈은 같은 명령이 아닙니다.
void loop() {
  if (Serial.available()) {
    // 시리얼 모니터 -> 핸드폰
    char c = Serial.read();
    SerialBT.write(c);
  }
  if (SerialBT.available()) {
    // 핸드폰 -> 시리얼 모니터
    char c = SerialBT.read();

    // 직렬 브리지 예제에 추가된 LED 처리다. 휴대폰에서 받은 문자 '1'/'0'만 핀 상태를 바꾸고 수신한 문자는 아래에서 그대로 직렬 모니터에도 보낸다.
    if(c == '1'){
      digitalWrite(ledPin,1);
    }else if(c == '0'){
      digitalWrite(ledPin,0);
    }

    Serial.write(c);
  }
  delay(20);
}