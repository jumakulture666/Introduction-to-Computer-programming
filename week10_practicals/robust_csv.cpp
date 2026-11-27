#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <stdexcept>
using namespace std;

int main() {
    // 1. Create the students.csv file first
    ofstream createFile("students.csv");

    if (!createFile.is_open()) {
        cout << "Error: Could not create students.csv" << endl;
        return 1;
    }

    createFile << "Alice,85,90,88" << endl;
    createFile << "Bob,70,75,80" << endl;
    createFile << "Charlie,Error,90,85" << endl;
    createFile << "Diana,95,98,92" << endl;

    createFile.close();
    cout << "students.csv has been created successfully." << endl;

    // 2. Open the file for reading
    ifstream file("students.csv");

    if (!file.is_open()) {
        cout << "Error: Could not open students.csv!" << endl;
        return 1;
    }

    string line;
    cout << "\n--- Processing Student Records ---" << endl;

    while (getline(file, line)) {
        if (line.empty()) {
            continue;
        }

        stringstream ss(line);
        string name;
        string score1, score2, score3;

        getline(ss, name, ',');
        getline(ss, score1, ',');
        getline(ss, score2, ',');
        getline(ss, score3, ',');

        try {
            int s1 = stoi(score1);
            int s2 = stoi(score2);
            int s3 = stoi(score3);

            double average = (s1 + s2 + s3) / 3.0;
            cout << name << " -> Average: " << average << endl;
        }
        catch (const invalid_argument& e) {
            cout << "WARNING: Skipping malformed record for " << name
                 << " (Invalid score data)." << endl;
        }
    }

    file.close();
    cout << "\n--- Processing Complete ---" << endl;

    return 0;
}