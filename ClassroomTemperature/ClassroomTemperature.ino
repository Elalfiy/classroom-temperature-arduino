int lm=A0;
int red=3;
int green=5;
int yellow=6;
int button=7;
int fan=12;
int buzz=13;

void setup() {
  pinMode(lm,INPUT);
  pinMode(red,OUTPUT);
  pinMode(green,OUTPUT);
  pinMode(yellow,OUTPUT);
  pinMode(button,INPUT);
  pinMode(fan,OUTPUT);
  pinMode(buzz,OUTPUT);
  Serial.begin(9600);
}

String lastmass="";

void loop() {
  float v=analogRead(lm)*5.0/1023.0;
  float temp=v*100;
  String currntmass;
  
  if (temp<25){
    digitalWrite(green,HIGH);
    digitalWrite(yellow,LOW);
    digitalWrite(red,LOW);
    digitalWrite(fan,LOW);
    digitalWrite(buzz,LOW);
    currntmass="(Comfortable temperature)";
  }
  else if(temp>=25&&temp<=35){
    digitalWrite(green,LOW);
    digitalWrite(yellow,HIGH);
    digitalWrite(red,LOW);
    digitalWrite(fan,HIGH);
    digitalWrite(buzz,LOW);
    currntmass="(Warm temperature)";
  }
  else if(temp>35&&temp<45){
    digitalWrite(green,LOW);
    digitalWrite(yellow,LOW);
    digitalWrite(red,HIGH);
    digitalWrite(fan,HIGH);
    digitalWrite(buzz,LOW);
    currntmass="(Hot temperature)";
  }
  else if(temp>=45){
    digitalWrite(green,LOW);
    digitalWrite(yellow,LOW);
    digitalWrite(red,HIGH);
    digitalWrite(fan,HIGH);
    digitalWrite(buzz,HIGH);
    currntmass="(Hot temperature)";
  }
  
  if (digitalRead(button)==HIGH){
    pressbutton();
  }
  
  if (currntmass!=lastmass){
    Serial.println(currntmass);
    lastmass=currntmass;
  }
  delay(1000);
}

void pressbutton(){
  digitalWrite(buzz,LOW);
  Serial.println("buzz turnoff");
  delay(5000);
}
