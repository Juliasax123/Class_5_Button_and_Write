int brightnessPin = A17;
int brightnessPotVal;
int brightness;

int pushButton = 33;
bool buttonState = LOW;
bool lastButtonState = LOW;
bool buttonOn = false;

int ledPin = 29;

void setup() {
  // put your setup code here, to run once:
  pinMode(ledPin, OUTPUT);
  pinMode(brightnessPin, INPUT);
  pinMode(pushButton, INPUT);
}

void checkButton(){
  lastButtonState = buttonState;
  buttonState = digitalRead(pushButton);

  if(lastButtonState == LOW and buttonState == HIGH){
    buttonOn = !buttonOn;
    delay(5);
  }
  else if(lastButtonState == HIGH and buttonState == LOW){
    delay(5);
  }
}

void checkLed(){
  if(buttonOn == true){
    brightnessPotVal = analogRead(brightnessPin);
    brightness = map(brightnessPotVal, 0, 1023, 0, 255);
    analogWrite(ledPin, brightness);
  }
  else{
    analogWrite(ledPin, 0);
  }
}

void loop() {
  // put your main code here, to run repeatedly:
  checkButton();
  checkLed();
}