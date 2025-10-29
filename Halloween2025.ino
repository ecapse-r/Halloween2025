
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
  delay(100); 
  digitalWrite(EYER, LOW);  
  digitalWrite(EYEL, LOW);
  digitalWrite(LIGHT11, LOW);
  digitalWrite(LIGHT12, LOW);                      // wait for 0.1 sec
  //digitalWrite(18, LOW);   // turn the LED off by making the voltage LOW
  


  // Configure ADC pin for battery monitoring (11dB attenuation allows up to 3.9V)
  // Redundant with esp32-c3, its already 11dB attenuation by default
  // analogSetPinAttenuation(BATTERY_PIN, ADC_11db);

  
   Serial.println("Program started");
}

void loop() {
  //LIGHTS

  for (int i=0; i<5; i++){
    digitalWrite(LIGHT11, HIGH);
    digitalWrite(LIGHT12, HIGH); 
    digitalWrite(LIGHT21, HIGH);  
    digitalWrite(LIGHT22, HIGH);
    digitalWrite(LIGHT23, HIGH);  
    digitalWrite(LIGHT24, HIGH);
    delay(100);
    digitalWrite(LIGHT11, LOW);
    digitalWrite(LIGHT12, LOW); 
    digitalWrite(LIGHT21, LOW);  
    digitalWrite(LIGHT22, LOW);
    digitalWrite(LIGHT23, LOW);  
    digitalWrite(LIGHT24, LOW);
    delay(100); 
  }
  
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


    digitalWrite(LIGHT11, LOW);
    digitalWrite(LIGHT12, LOW); 
    digitalWrite(LIGHT21, LOW);  
    digitalWrite(LIGHT22, LOW);
    digitalWrite(LIGHT23, LOW);  
    digitalWrite(LIGHT24, LOW);

    delay(4000);

    digitalWrite(EYER, LOW);  
    digitalWrite(EYEL, LOW);

    delay(4000);
  // put your main code here, to run repeatedly:
  //digitalWrite(18, HIGH);  // turn the LED on (HIGH is the voltage level)
  //delay(100);                      // wait for 0.1 sec
  //digitalWrite(18, LOW);
  //delay(900);
}
