#include <iostream>
#include <cmath>

// Test cases
constexpr int cases[] = {10, 100, 1000};

// Constants
constexpr double LENGTH = 1; // meter
constexpr double MASS_PER_UNIT_LENGTH = 1; // kg/meter
constexpr double TENSION = 1;// Newtons

// Function to calculate actual wave travel time
double calc_wave_travel_time(double L, double mu, double T, int n) {
  double mass_sum = 0;
  for (int i = 1; i<=n; i++) {
    mass_sum += std::sqrt(i);
  }

  return L*std::sqrt(mu/T)*mass_sum;
}

// Function to check against to verify answer
double calc_wave_travel_time_test(int n) {
  return (2.0/3.0)*std::pow(n, (3.0/2.0));
}

// Calculate error
double calc_error(double experimental, double accepted) {
  return (std::abs(experimental-accepted)/accepted)*100;
}

int main() {
  for (int n: cases) {
    auto result = calc_wave_travel_time(LENGTH, MASS_PER_UNIT_LENGTH, TENSION, n);
    auto estimate = calc_wave_travel_time_test(n);

    std::cout << result << std::endl;
    std::cout << estimate << std::endl;
    std::cout << "Error: " << calc_error(estimate, result) << "%" << std::endl;
  }

  return 0;
}
