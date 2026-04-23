#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

// Function Prototypes
void getRegInfo(string& regionName, int& accidents);
bool isLower(int value1, int value2);
void showLowest(string regionName, int accidents);

int main() {
    const int NUM_REGIONS = 5; // As per project requirements
    string safestRegion = "";
    int lowestAccidents = -1; // Initialized to -1 to flag the first entry

    cout << "City Accident Report - Safest Driving Area" << endl;
    cout << "------------------------------------------" << endl;

    for (int i = 0; i < NUM_REGIONS; i++) {
        string currentRegion;
        int currentAccidents;

        // 1. Get and validate data for each region
        getRegInfo(currentRegion, currentAccidents);

        // 2. Determine if this is the safest region so far
        // If it's the first region or fewer accidents than the current lowest
        if (lowestAccidents == -1 || isLower(currentAccidents, lowestAccidents)) {
            lowestAccidents = currentAccidents;
            safestRegion = currentRegion;
        }
    }

    // 3. Display the final results
    showLowest(safestRegion, lowestAccidents);

    return 0;
}

/**
 * Purpose: Prompts the user for a region name and the number of accidents.
 * Preconditions: None.
 * Postconditions: accidents >= 0. Validated values returned via reference.
 */
void getRegInfo(string& regionName, int& accidents) {
    cout << "\nEnter the name of the region: ";
    cin >> regionName;

    cout << "Enter the number of accidents for " << regionName << ": ";
    while (!(cin >> accidents) || accidents < 0) {
        cout << "Error: Accident count cannot be negative. Try again: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }
}

/**
 * Purpose: Determines if value1 is less than or equal to value2.
 * Preconditions: Both values represent validated accident counts.
 * Postconditions: Returns true if value1 <= value2, false otherwise.
 */
bool isLower(int value1, int value2) {
    return value1 <= value2;
}

/**
 * Purpose: Displays the name of the safest region and its accident count.
 * Preconditions: regionName corresponds to the region with the lowest count.
 * Postconditions: Results are written to the console.
 */
void showLowest(string regionName, int accidents) {
    cout << "\n------------------------------------------" << endl;
    cout << "The safest region is: " << regionName << endl;
    cout << "Number of accidents:  " << accidents << endl;
    cout << "------------------------------------------" << endl;
}