#include <iostream>
#include <iomanip>

using namespace std;

// Global Constants
const int MIN_TEMP = 0;
const int MAX_TEMP = 20;

// Function
double getCelsius(double fahrenheit);

int main() {
    // 1. Display Table Title and Column Labels
    cout << "Fahrenheit to Celsius Conversion Table" << endl;
    cout << "--------------------------------------" << endl;
    cout << left << setw(15) << "Fahrenheit" << right << setw(10) << "Celsius" << endl;
    cout << "--------------------------------------" << endl;

    // 2. Loop through the range of temperatures
    for (int f = MIN_TEMP; f <= MAX_TEMP; f++) {
        // 3. Convert value using the required function
        double celsius = getCelsius(static_cast<double>(f));

        // 4. Display formatted results
        // Right-aligning numeric output and setting precision to 1 decimal place
        cout << left << setw(15) << f
            << right << setw(10) << fixed << setprecision(1) << celsius << endl;
    }

    cout << "--------------------------------------" << endl;

    return 0;
}

/**
 * Purpose: Converts a Fahrenheit temperature to Celsius.
 * Preconditions: fahrenheit represents a valid temperature value.
 * Postconditions: Returns the equivalent temperature in degrees Celsius.
 */
double getCelsius(double fahrenheit) {
    // Formula: C = 5/9 * (F - 32)
    // Note: Use 5.0/9.0 to ensure floating-point division
    return (5.0 / 9.0) * (fahrenheit - 32.0);
}