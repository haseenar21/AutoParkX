#include <Servo.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// Define sensor and servo pins
#define IR1 2     // IR Sensor 1 (Before Barrier)
#define IR2 3     // IR Sensor 2 (After Barrier)
#define SERVO_PIN 9

// Create objects for servo and LCD
Servo gate;
LiquidCrystal_I2C lcd(0x27, 16, 2);  // Change to 0x3F if your LCD uses that I2C address

// Parking slot management
int totalSlots = 5;
int availableSlots = 5;

// Function prototype for updateLCD
void updateLCD();

void setup() {
  // Set sensor pins as inputs
  pinMode(IR1, INPUT);
  pinMode(IR2, INPUT);
  
  // Attach servo motor and ensure the gate is closed
  gate.attach(SERVO_PIN);
  gate.write(0); // Gate closed position
  
  // Initialize the LCD
  lcd.init();         // Use lcd.init() if lcd.begin() gives errors
  lcd.backlight();    // Turn on the LCD backlight
  updateLCD();        // Display initial slot count
}

void loop() {
  // -------- Entry Process --------
  // Check if IR Sensor 1 detects a car (active low) and there is an available slot
  if (digitalRead(IR1) == LOW && availableSlots > 0) {
    // Open the gate for entry
    gate.write(90); // Open gate (90° position)
    delay(3000);    // Allow time for the car to start entering
    
    // Wait until IR Sensor 2 detects the car (active low)
    while (digitalRead(IR2) == HIGH) {
      delay(10);
    }
    delay(500);  // Additional delay to ensure the car is fully inside
    
    // Close the gate after entry
    gate.write(0);
    
    // Decrement available slot count
    availableSlots--;
    updateLCD();
    delay(1000); // Debounce delay
  }
  
  // -------- Exit Process --------
  // Check if IR Sensor 2 detects a car (active low) and parking is not empty
  if (digitalRead(IR2) == LOW && availableSlots < totalSlots) {
    // Open the gate for exit
    gate.write(90); // Open gate
    delay(3000);    // Allow time for the car to approach the exit
    
    // Wait until IR Sensor 1 detects the car exiting (active low)
    while (digitalRead(IR1) == HIGH) {
      delay(10);
    }
    delay(500);  // Additional delay to ensure the car is fully out
    
    // Close the gate after exit
    gate.write(0);
    
    // Increment available slot count
    availableSlots++;
    updateLCD();
    delay(1000); // Debounce delay
  }
}

// Function to update the LCD display with the current slot count
void updateLCD() {
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("WELCOME!");
  lcd.setCursor(0, 1);
  lcd.print("Slots Left: ");
  lcd.print(availableSlots);
}