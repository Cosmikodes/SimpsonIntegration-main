#include <SimpsonIntegration.h>

SimpsonIntegration simpson;

void setup() {
  Serial.begin(9600);
  
  float a = 0.0;  // Lower limit of integration
  float b = 1.0;  // Upper limit of integration
  int n = 100;    // Number of intervals
  
  float result = simpson.integrate(a, b, n);
  
  Serial.print("Integration result: ");
  Serial.println(result);
}

void loop() {
  // Your loop code here
}

