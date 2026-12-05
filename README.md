# arduino

### ESP32 Wi-Fi와 API 예제의 로컬 설정

`sketch_dec22c`, `sketch_dec23d`, `sketch_dec23e`는 각각 스케치 폴더의 `local_config.example.h`를 `local_config.h`로 복사해 사용합니다. Wi-Fi 이름·비밀번호와 요청 URL을 로컬 파일에만 설정하세요. 날씨·박스오피스 예제에서 인증이 필요하면 해당 URL의 쿼리도 로컬에서 설정합니다. Wi-Fi 이름 또는 URL이 비어 있으면 장치에서 네트워크 요청을 하지 않습니다. `local_config.h`는 Git에서 제외됩니다.
