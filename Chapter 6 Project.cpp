#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

// Functions
void getLengthWidth(double& length, double& width);
double calcPerimeter(double length, double width);
double calcArea(double length, double width);
void displayProperties(double perimeter, double area);

int main() {
    double length, width, perimeter, area;
    char choice;

    cout << "Rectangle Properties Calculator" << endl;
    cout << "-------------------------------" << endl;

    do {
        // 1. Get and validate input
        getLengthWidth(length, width);

        // 2. Perform calculations
        perimeter = calcPerimeter(length, width);
        area = calcArea(length, width);

        // 3. Display results
        displayProperties(perimeter, area);

        // 4. Ask to repeat
        cout << "\nDo you want to process another rectangle? (y/n): ";
        cin >> choice;
        cout << endl;

    } while (choice == 'y' || choice == 'Y');

    cout << "Program Completed." << endl;

    return 0;
}

/**
 * Purpose: Prompts the user for dimensions and validates they are > 0.
 * Preconditions: None.
 * Postconditions: length > 0, width > 0; values returned via reference.
 */
void getLengthWidth(double& length, double& width) {
    // Validate Length
    cout << "Enter the length of the rectangle: ";
    while (!(cin >> length) || length <= 0) {
        cout << "Error: Length must be a number greater than 0. Try again: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    // Validate Width
    cout << "Enter the width of the rectangle: ";
    while (!(cin >> width) || width <= 0) {
        cout << "Error: Width must be a number greater than 0. Try again: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }
}

/**
 * Purpose: Calculates the perimeter.
 * Preconditions: length and width are validated > 0.
 * Postconditions: Returns (2 * length) + (2 * width).
 */
double calcPerimeter(double length, double width) {
    return 2 * (length + width);
}

/**
 * Purpose: Calculates the area.
 * Preconditions: length and width are validated > 0.
 * Postconditions: Returns length * width.
 */
double calcArea(double length, double width) {
    return length * width;
}

/**
 * Purpose: Displays calculated properties to the console.
 * Preconditions: Valid perimeter and area provided.
 * Postconditions: Results printed with 2 decimal places.
 */
void displayProperties(double perimeter, double area) {
    cout << fixed << setprecision(2);
    cout << "\n--- Rectangle Results ---" << endl;
    cout << "Perimeter: " << perimeter << endl;
    cout << "Area:      " << area << endl;
}