#include <iostream>
#include <iomanip>
#include <string>
#include <cmath> 

using namespace std;

// Global Constants
const double SQ_FT_PER_GALLON = 110.0;
const double HOURS_PER_UNIT = 8.0;
const double LABOR_RATE = 25.0;

// Functions
int getNumRooms();
double getPricePerGallon();
double getSqFt(int roomNum);
void displayEstimate(int totalGallons, double totalHours, double paintCost, double laborCost);

int main() {
    int numRooms = getNumRooms();
    double pricePerGallon = getPricePerGallon();

    double totalSqFt = 0;

    // Accumulate square footage from each room
    for (int i = 1; i <= numRooms; i++) {
        totalSqFt += getSqFt(i);
    }

    // Calculations
    // 1 gallon per 110 sq ft, rounded up
    int totalGallons = static_cast<int>(ceil(totalSqFt / SQ_FT_PER_GALLON));

    // 8 hours of labor per 110 sq ft
    double totalHours = (totalSqFt / SQ_FT_PER_GALLON) * HOURS_PER_UNIT;

    double paintCost = totalGallons * pricePerGallon;
    double laborCost = totalHours * LABOR_RATE;

    // Display the final estimate
    displayEstimate(totalGallons, totalHours, paintCost, laborCost);

    return 0;
}

/**
 * Purpose: Prompts for and validates the number of rooms (min 1).
 * Preconditions: None.
 * Postconditions: Returns an integer >= 1.
 */
int getNumRooms() {
    int rooms;
    cout << "Enter the number of rooms to be painted: ";
    while (!(cin >> rooms) || rooms < 1) {
        cout << "Error: Number of rooms must be at least 1. Try again: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }
    return rooms;
}

/**
 * Purpose: Prompts for and validates paint price (min $10.00).
 * Preconditions: None.
 * Postconditions: Returns a double >= 10.0.
 */
double getPricePerGallon() {
    double price;
    cout << "Enter the price of paint per gallon: $";
    while (!(cin >> price) || price < 10.0) {
        cout << "Error: Price must be $10.00 or greater. Try again: $";
        cin.clear();
        cin.ignore(1000, '\n');
    }
    return price;
}

/**
 * Purpose: Prompts for and validates square footage for a specific room.
 * Preconditions: roomNum is a positive integer.
 * Postconditions: Returns a double >= 0.
 */
double getSqFt(int roomNum) {
    double sqFt;
    cout << "Enter square feet of wall space for Room #" << roomNum << ": ";
    while (!(cin >> sqFt) || sqFt < 0) {
        cout << "Error: Square footage cannot be negative. Try again: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }
    return sqFt;
}

/**
 * Purpose: Displays the detailed cost estimate.
 * Preconditions: Calculations for costs, gallons, and hours are complete.
 * Postconditions: Results printed to console with currency formatting.
 */
void displayEstimate(int totalGallons, double totalHours, double paintCost, double laborCost) {
    double totalCost = paintCost + laborCost;

    cout << fixed << setprecision(2);
    cout << "\n--- Paint Job Estimate ---" << endl;
    cout << "Gallons of paint:   " << totalGallons << endl;
    cout << "Hours of labor:     " << totalHours << endl;
    cout << "Paint cost:        $" << setw(8) << paintCost << endl;
    cout << "Labor charges:     $" << setw(8) << laborCost << endl;
    cout << "--------------------------" << endl;
    cout << "Total cost:        $" << setw(8) << totalCost << endl;
}