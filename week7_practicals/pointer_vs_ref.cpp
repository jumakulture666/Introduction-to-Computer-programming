# include <iostream>
using namespace std;

// ============================================================
// ACTIVITY 2: POINTERS VS REFERENCES
// See the difference between a normal variable, a reference, and a pointer
// ============================================================

int main() {
    // 1. Normal variable
    int originalValue = 100;

    // 2. Reference = just another name for the same variable
    //    Must be initialised straight away and can never change what it refers to
    int& refValue = originalValue;

    // 3. Pointer = holds the memory address of a variable
    int* ptrValue = &originalValue;   // & = "get the address of"

    cout << "--- Initial State ---" << endl;
    cout << "originalValue: " << originalValue << endl;
    cout << "refValue:      " << refValue << endl;
    cout << "ptrValue points to: " << *ptrValue << endl;  // * = get the value

    // Change via the reference → original also changes
    refValue = 200;
    cout << "\n--- After refValue = 200 ---" << endl;
    cout << "originalValue: " << originalValue << endl;
    cout << "ptrValue points to: " << *ptrValue << endl;

    // Change via the pointer → original also changes
    *ptrValue = 300;
    cout << "\n--- After *ptrValue = 300 ---" << endl;
    cout << "originalValue: " << originalValue << endl;
    cout << "refValue:      " << refValue << endl;

    // Pointer can be re-pointed to a completely different variable
    int anotherValue = 500;
    ptrValue = &anotherValue;

    cout << "\n--- After pointing ptrValue to anotherValue ---" << endl;
    cout << "originalValue is still: " << originalValue << endl;
    cout << "ptrValue now points to: " << *ptrValue << endl;

    // Note: you cannot do this with a reference
    // refValue = anotherValue; would just copy the value, not re-bind

    return 0;
}