#include <iostream>
#include <fstream>
#include <stdexcept>
using namespace std;

// Method 1: Return code (old style)
bool readFileWithReturnCode(const string& filename) {
    ifstream file(filename);

    if (!file.is_open()) {
        return false;   // tell the caller that it failed
    }

    // if we reach here, the file opened fine
    return true;
}

// Method 2: Exception (modern style)
void readFileWithException(const string& filename) {
    ifstream file(filename);

    if (!file.is_open()) {
        // throw an error instead of returning a value
        throw runtime_error("File not found: " + filename);
    }
}

int main() {
    cout << "--- Testing Return Code Strategy ---" << endl;

    if (readFileWithReturnCode("data.txt") == false) {
        cout << "Return Code: Handled the error. Program continues." << endl;
    }

    cout << "\n--- Testing Exception Strategy ---" << endl;

    try {
        readFileWithException("data.txt");
    }
    catch (const runtime_error& e) {
        cout << "Exception Caught: " << e.what() << endl;
        cout << "Exception Strategy: Forced us to handle the error." << endl;
    }

    return 0;
}