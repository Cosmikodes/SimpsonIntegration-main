#include "SimpsonIntegration.h"

SimpsonIntegration::SimpsonIntegration() {}

float SimpsonIntegration::integrate(float a, float b, int n) {
  float h = (b - a) / n;  // Step size

  // Initialize the sum variables
  float sum_odd = 0;
  float sum_even = 0;

  // Calculate the sum of function values at even and odd intervals
  for (int i = 1; i < n; i++) {
    float x = a + i * h;
    if (i % 2 == 0) {
      sum_even += function(x);
    } else {
      sum_odd += function(x);
    }
  }

  // Apply Simpson's one-third rule
  float result = (h / 3) * (function(a) + 4 * sum_odd + 2 * sum_even + function(b));
  return result;
}

// Define your function to be integrated
float SimpsonIntegration::function(float x) {
  // Modify this function according to your specific integration problem
  return x * x;  // Example function: x^2
}

