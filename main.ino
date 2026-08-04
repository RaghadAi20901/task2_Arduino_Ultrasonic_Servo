#include <Servo.h>

// Define pin numbers
const int trigPin = 9;   // Ultrasonic Sensor Trig pin
const int echoPin = 8;   // Ultrasonic Sensor Echo pin
const int servoPin = 3;  // Servo Motor Signal pin
const int ledPin = 13;   // LED Indicator pin (Extra feature)

Servo myServo; // Create a Servo object to control the motor

void setup() {
  // Set pin modes
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(ledPin, OUTPUT);
  
  // Attach the servo motor to its control pin
  myServo.attach(servoPin);
  
  // Set initial state (Servo at 0 degrees and LED turned OFF)
  myServo.write(0);
  digitalWrite(ledPin, LOW);
  
  // Initialize Serial Communication for monitoring distances
  Serial.begin(9600);
}

void loop() {
  long duration;
  int distance;

  // Clear the trigPin by setting it LOW for 2 microseconds
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  // Send a 10 microsecond HIGH pulse to trigger the ultrasonic sensor
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // Read the echoPin, returns the sound wave travel time in microseconds
  duration = pulseIn(echoPin, HIGH);

  // Calculate distance in centimeters (speed of sound = 0.034 cm/us)
  distance = duration * 0.034 / 2;

  // Print the measured distance to the Serial Monitor
  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  // Control Logic: Check if an object is within 10 cm
  if (distance > 0 && distance <= 10) {
    
    myServo.write(90);          // Rotate servo to 90 degrees
    digitalWrite(ledPin, HIGH); // Turn ON the LED
    
  } else {
    
    myServo.write(0);           // Return servo to original 0 degrees
    digitalWrite(ledPin, LOW);  // Turn OFF the LED
    
  }

  delay(100); // Small delay to stabilize readings
}