#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

const int DAYS = 7;
string days[DAYS] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};


void logHours() {
    ofstream file("study.txt");

    if (!file) {
        cout << "Error opening file!\n";
        return;
    }

    float hours;
    cout << "\nEnter study hours for each day:\n";

    for (int i = 0; i < DAYS; i++) {
        cout << days[i] << ": ";
        cin >> hours;

        if (hours < 0) {
            cout << "Invalid input! Try again.\n";
            i--;
            continue;
        }

        file << hours << endl;
    }

    file.close();
    cout << "\n? Study hours saved successfully!\n";
}


void generateReport() {
    ifstream file("study.txt");

    if (!file) {
        cout << "No data found! Please log hours first.\n";
        return;
    }

    float hours[DAYS], total = 0, maxH = 0, minH = 100;
    int i = 0;

    while (file >> hours[i] && i < DAYS) {
        total += hours[i];

        if (hours[i] > maxH)
            maxH = hours[i];

        if (hours[i] < minH)
            minH = hours[i];

        i++;
    }

    file.close();

    if (i == 0) {
        cout << "No valid data found!\n";
        return;
    }

    float avg = total / i;

    cout << "\n?? Weekly Report:\n";
    cout << "------------------------\n";

    for (int j = 0; j < i; j++) {
        cout << days[j] << ": " << hours[j] << " hrs\n";
    }

    cout << fixed << setprecision(2);
    cout << "\nTotal Hours: " << total;
    cout << "\nAverage Hours: " << avg;
    cout << "\nHighest Hours: " << maxH;
    cout << "\nLowest Hours: " << minH;

    if (avg < 2)
        cout << "\n?? Low productivity!";
    else if (avg < 5)
        cout << "\n?? Moderate productivity.";
    else
        cout << "\n?? Excellent productivity!";
}

int main() {
    int choice;

    do {
        cout << "\n===== Student Productivity Tracker =====\n";
        cout << "1. Log Daily Study Hours\n";
        cout << "2. Generate Weekly Report\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                logHours();
                break;
            case 2:
                generateReport();
                break;
            case 3:
                cout << "Exiting program...\n";
                break;
            default:
                cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 3);

    return 0;
}
