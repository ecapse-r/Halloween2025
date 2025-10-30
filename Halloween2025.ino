
// Input and output
const int EYER = 18;
const int EYEL = 19;
const int LIGHT11 = 23;
const int LIGHT12 = 25;
const int LIGHT21 = 26;
const int LIGHT22 = 27;
const int LIGHT23 = 32;
const int LIGHT24 = 33;



void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
  //delay(1000);  //Take some time to open up the Serial Monitor
 
  // Configure pedal pin with internal pull-up

  // Configure LED
  pinMode(EYER, OUTPUT);
  pinMode(EYEL, OUTPUT);
  pinMode(LIGHT11, OUTPUT);
  pinMode(LIGHT12, OUTPUT);
  pinMode(LIGHT21, OUTPUT);
  pinMode(LIGHT22, OUTPUT);
  pinMode(LIGHT23, OUTPUT);
  pinMode(LIGHT24, OUTPUT);

  // Show power on activity by blinking the led
  digitalWrite(EYER, HIGH);  
  digitalWrite(EYEL, HIGH);
  digitalWrite(LIGHT11, HIGH);
  digitalWrite(LIGHT12, HIGH); 
  digitalWrite(LIGHT21, HIGH);  
  digitalWrite(LIGHT22, HIGH);
  digitalWrite(LIGHT23, HIGH);  
  digitalWrite(LIGHT24, HIGH);
  delay(100); 
  digitalWrite(EYER, LOW);  
  digitalWrite(EYEL, LOW);
  digitalWrite(LIGHT11, LOW);
  digitalWrite(LIGHT12, LOW); 
  digitalWrite(LIGHT21, LOW);  
  digitalWrite(LIGHT22, LOW);
  digitalWrite(LIGHT23, LOW);  
  digitalWrite(LIGHT24, LOW);


  
   Serial.println("Program started");
}

void loop() {
  //LIGHTS

    digitalWrite(LIGHT11, HIGH);
    digitalWrite(LIGHT12, HIGH); 
    digitalWrite(LIGHT21, HIGH);  
    digitalWrite(LIGHT22, HIGH);
    digitalWrite(LIGHT23, HIGH);  
    digitalWrite(LIGHT24, HIGH);

  // EYEs
  for (int i=0; i<10; i++){
    digitalWrite(EYER, HIGH);  
    digitalWrite(EYEL, HIGH);
    delay(100);
    digitalWrite(EYER, LOW);  
    digitalWrite(EYEL, LOW);
    delay(100); 
  }

  
  digitalWrite(EYER, HIGH);  
  digitalWrite(EYEL, HIGH);
  delay(2000);
  
  for (int i=0; i<10; i++){
    digitalWrite(EYER, HIGH);  
    digitalWrite(EYEL, LOW);
    delay(100);
    digitalWrite(EYER, LOW);  
    digitalWrite(EYEL, HIGH);
    delay(100); 
  }
  
  digitalWrite(EYER, HIGH);  
  digitalWrite(EYEL, HIGH);
  delay(2000);


}
