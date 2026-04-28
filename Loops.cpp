	#include <iostream>
using namespace std;

int main() {
    float screenTime[7];
    float total = 0, average;

    cout << "Enter screen time for 7 days:\n";

    
    for(int i = 0; i < 7; i++) {
        cout << "Day " << i + 1 << ": ";
        cin >> screenTime[i];

        if(screenTime[i] < 0) {
            cout << "Invalid input! Enter positive value.\n";
            i--; 
            continue;
        }

        total += screenTime[i];
    }

    average = total / 7;

    cout << "\nTotal Screen Time: " << total << " hours";
    cout << "\nAverage Screen Time: " << average << " hours\n";

    if(average > 4) {
        cout << "?? Warning: Screen time exceeds healthy limit!";
    } else {
        cout << "? Good job! Screen time is within healthy range.";
    }

    return 0;
}
