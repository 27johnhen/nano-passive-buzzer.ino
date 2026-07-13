const int bt = 3;
const int bz = 2;
int x = 1;
unsigned int count = 0;
void setup() {
  pinMode(bt, INPUT_PULLUP);
}
void loop() {
  count++;
  if (digitalRead(bt) == LOW){
    int var = count % 5;
    switch (var) {
      case 0:
        for (int i = 60; i > 59; i = i + x) {
          tone(bz, i);
          if (i == 2000) {
            x = -1;
          }
        }
        x = 1;
        break;
      case 1:
        tone(bz, 100);
        delay(200);
        noTone(bz);
        delay(200);        
        tone(bz, 100);
        delay(200);
        noTone(bz);
        delay(200);
        tone(bz, 100);
        delay(200);
        noTone(bz);
        delay(200);
        break;
      case 2:
        tone(bz, 262);
        delay(100);
        tone(bz, 294);
        delay(100);
        tone(bz, 330);
        delay(100);
        tone(bz, 349);
        delay(100);
        tone(bz, 392);
        delay(100);
        tone(bz, 440);
        delay(100);
        tone(bz, 494);
        delay(100);
        tone(bz, 523);
        delay(100);
        break;
      case 3:
        tone(bz, 330);
        delay(200);
        noTone(bz);
        delay(100);
        tone(bz, 262);
        delay(500);
        break;
      case 4:
        tone(bz, 33);
        delay(100);
        tone(bz, 65);
        delay(100);
        tone(bz, 131);
        delay(100);
        tone(bz, 262);
        delay(100);
        tone(bz, 523);
        delay(100);
        tone(bz, 1047);
        delay(100);
        tone(bz, 2093);
        delay(100);
        tone(bz, 4186);
        delay(100);
        break;
     }
    noTone(bz);
  }
}
