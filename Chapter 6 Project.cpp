#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

// Function Prototypes
double getScore(int judgeNum);
bool isLower(double value1, double value2);
bool isHigher(double value1, double value2);
double calcAverage(double total, double minScore, double maxScore);

int main() {
    const int TOTAL_JUDGES = 5;
    double totalScore = 0.0;
    double highest = -1.0;  // Initialize to lowest possible
    double lowest = 11.0;   // Initialize to highest possible

    cout << "Star Search Talent Competition" << endl;
    cout << "-------------------------------" << endl;

    for (int i = 1; i <= TOTAL_JUDGES; i++) {
        double currentScore = getScore(i);

        // Accumulate total
        totalScore += currentScore;

        // Determine if current is the new highest or lowest
        if (i == 1) {
            highest = currentScore;
            lowest = currentScore;
        }
        else {
            if (isHigher(currentScore, highest)) {
                highest = currentScore;
            }
            if (isLower(currentScore, lowest)) {
                lowest = currentScore;
            }
        }
    }

    // Calculate final score
    double finalScore = calcAverage(totalScore, lowest, highest);

    // Display results
    cout << fixed << setprecision(2);
    cout << "\nResults Summary:" << endl;
    cout << "-------------------------------" << endl;
    cout << "Highest Score Dropped: " << highest << endl;
    cout << "Lowest Score Dropped:  " << lowest << endl;
    cout << "Final Performer Score: " << finalScore << endl;

    return 0;
}

/**
 * Purpose: Prompts for a judge's score and validates it is between 0 and 10.
 * Preconditions: None.
 * Postconditions: Returns a validated double between 0.0 and 10.0.
 */
double getScore(int judgeNum) {
    double score;
    cout << "Enter score for Judge #" << judgeNum << " (0.0 - 10.0): ";
    while (!(cin >> score) || score < 0.0 || score > 10.0) {
        cout << "Invalid entry. Please enter a score between 0.0 and 10.0: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }
    return score;
}

/**
 * Purpose: Determines if value1 is less than or equal to value2.
 * Preconditions: Both values represent validated scores.
 * Postconditions: Returns true if value1 <= value2.
 */
bool isLower(double value1, double value2) {
    return value1 <= value2;
}

/**
 * Purpose: Determines if value1 is greater than or equal to value2.
 * Preconditions: Both values represent validated scores.
 * Postconditions: Returns true if value1 >= value2.
 */
bool isHigher(double value1, double value2) {
    return value1 >= value2;
}

/**
 * Purpose: Calculates average after removing min and max.
 * Preconditions: total includes all 5 scores; minScore and maxScore are valid.
 * Postconditions: Returns the average of the middle 3 scores.
 */
double calcAverage(double total, double minScore, double maxScore) {
    // Subtract the high and low, then divide by the remaining 3 judges
    return (total - minScore - maxScore) / 3.0;
}