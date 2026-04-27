// Paintball gun fire control system with ROS integration
// Pin D2 - relay for firing control
// Pin A6 - gun microphone (for filtering own shots)
// Pin A7 - armor microphone (for hit detection)

//
#include "HX711.h"
// Constants
#define RELAY_PIN 10
#define FIRE_DURATION 500  // 0.5 seconds in milliseconds
#define HIT_THRESHOLD 200  // Hit detection threshold
#define GUN_SHOT_THRESHOLD 150  // Gun shot detection threshold
#define SAMPLE_WINDOW 50   // Analysis window in milliseconds
HX711 scale1;

const int LOADCELL_DOUT_PIN1 = 12; // DT1
const int LOADCELL_SCK_PIN1  = 11; // SCK1
float calibration_factor1 = 735.0; 
// State variables
bool fireCommand = false;
unsigned long fireStartTime = 0;
bool isFiring = false;
int gunMicrophoneValue = 0;
int armorMicrophoneValue = 0;
unsigned long lastSampleTime = 0;


void setup() {
  Serial.begin(9600);  // High speed for ROS
  pinMode(RELAY_PIN, OUTPUT);
  digitalWrite(RELAY_PIN, LOW);  // Relay off by default
  delay(100);
  pinMode(7, OUTPUT);
  pinMode(8, OUTPUT);
  pinMode(9, OUTPUT);
  pinMode(10, OUTPUT);
  digitalWrite(9, HIGH);
}
int harmor=5;
void loop() {
  // Check ROS commands
  checkROSCommands();
  //A4 - main
  //A3 - filt
  if (analogRead(A4)>200)
  {
    if (harmor>0){
    digitalWrite(8, HIGH);
    delay(50);
    digitalWrite(8, LOW);
    delay(50);
    harmor=harmor-1;
 }
 else
 {
    digitalWrite(7, HIGH);
    delay(50);
    digitalWrite(7, LOW);
    delay(50);
 }
    Serial.println("HIT");
    
  }
  
  // Fire control
  handleFiring();
  
  delay(5);  // Small delay for stability
}

void checkROSCommands() {
  if (Serial.available() > 0) {
    String command = Serial.readStringUntil('\n');
    command.trim();
    if (command == "FIRE") {
      fireCommand = true;
    }
    else if (command == "STOP") {
      fireCommand = false;
      stopFiring();
    }
  }
}

void handleFiring() {
  if (fireCommand && !isFiring) {
    // Start firing
    startFiring();
  }
  else if (isFiring) {
    // Check if firing time has expired
    if (millis() - fireStartTime >= FIRE_DURATION) {
      stopFiring();  
      // If FIRE command is still active, continue firing
      if (fireCommand) {
        startFiring();
      }
    }
  }
}

void startFiring() {
  digitalWrite(RELAY_PIN, HIGH);
  isFiring = true;
  fireStartTime = millis();
}

void stopFiring() {
  digitalWrite(RELAY_PIN, LOW);
  isFiring = false;
}


