#include <iostream>
using namespace std;

int main() {
    int hours;

    cout << "Enter hours studied today: ";
    cin >> hours;

    if(hours == 0) {
        cout << "😴 No study today! Start with at least 1 hour!";
    }
    else if(hours > 0 && hours <= 2) {
        cout << "🙂 Good start! Try to study a bit more.";
    }
    else if(hours > 2 && hours <= 5) {
        cout << "👍 Nice work! You're making progress.";
    }
    else if(hours > 5 && hours <= 8) {
        cout << "💪 Great job! Keep up the consistency.";
    }
    else {
        cout << "🔥 Excellent! You're on fire!";
    }

    return 0;
}