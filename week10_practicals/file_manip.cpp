#include <iostream>
#include <fstream>
using namespace std;

int main() {
    // ============================================
    // 1. CREATE the numbers.txt file first
    // ============================================
    ofstream createFile("numbers.txt");

    if (!createFile.is_open()) {
        cout << "Error: Could not create numbers.txt" << endl;
        return 1;
    }

    // Write the sample numbers (one per line)
    createFile << 10 << endl;
    createFile << 25 << endl;
    createFile << 5 << endl;
    createFile << 40 << endl;
    createFile << 12 << endl;

    createFile.close();
    cout << "numbers.txt has been created successfully." << endl;

    // ============================================
    // 2. Now OPEN the file for READING
    // ============================================
    ifstream inputFile("numbers.txt");

    if (!inputFile.is_open()) {
        cout << "Error: Could not open numbers.txt for reading!" << endl;
        return 1;
    }

    int num;
    int sum = 0;

    cout << "\nReading numbers from file..." << endl;

    // Read every number until the end of the file
    while (inputFile >> num) {
        cout << "Read: " << num << endl;
        sum += num;
    }

    inputFile.close();

    cout << "Total Sum: " << sum << endl;

    // ============================================
    // 3. WRITE the result to sum.txt
    // ============================================
    ofstream outputFile("sum.txt");

    if (!outputFile.is_open()) {
        cout << "Error: Could not create sum.txt!" << endl;
        return 1;
    }

    outputFile << "The total sum is: " << sum << endl;
    outputFile << "Calculated automatically by the C++ program." << endl;

    outputFile.close();

    cout << "\nResult successfully saved to sum.txt!" << endl;

    return 0;
}