#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream outFile;
    ifstream inFile;
    string goal;

    inFile.open("goals.txt", ios::in);

    cout << "?? Previous Goals:\n";
    if (inFile.is_open()) {
        while (getline(inFile, goal)) {
            cout << "- " << goal << endl;
        }
        inFile.close();
    } else {
        cout << "No previous goals found.\n";
    }

    outFile.open("goals.txt", ios::app);

    if (!outFile) {
        cout << "Error opening file!\n";
        return 1;
    }

    cout << "\nEnter your goals for today (type 'exit' to stop):\n";

    cin.ignore(); 
    while (true) {
        cout << "> ";
        getline(cin, goal);

        if (goal == "exit")
            break;

        outFile << goal << endl;
    }

    outFile.close();

    cout << "\n? Goals saved successfully!\n";

    return 0;
}
