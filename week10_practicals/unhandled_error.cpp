#include <iostream>
#include <fstream>
using namespace std;

int main() {
    // Trying to open a file that does not exist
    ifstream myFile("missing_file.txt");

    // We are NOT checking if the file opened successfully
    // This is on purpose so we can see what happens

    string data;

    cout << "Attempting to read from missing file..." << endl;

    myFile >> data;   // this will fail silently

    cout << "Data read: " << data << endl;
    cout << "Program continued running without crashing." << endl;

    return 0;
}