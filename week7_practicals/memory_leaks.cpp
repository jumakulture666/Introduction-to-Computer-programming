# include <iostream>
using namespace std;

// ============================================================
// ACTIVITY 3: MEMORY LEAKS AND delete
// Show a leak, then show the correct way to free memory
// ============================================================

// BAD version – creates a memory leak
void createLeak() {
    // new asks the OS for memory on the HEAP
    int* ptr = new int(42);

    cout << "Inside function. Value: " << *ptr << endl;
    cout << "Memory allocated at: " << ptr << endl;

    // Function ends here.
    // The local pointer is destroyed, but the heap memory is NEVER freed.
    // We have lost the address → MEMORY LEAK
}

// GOOD version – properly frees the memory
void fixLeak() {
    int* ptr = new int(42);

    cout << "Inside fixed function. Value: " << *ptr << endl;
    cout << "Memory allocated at: " << ptr << endl;

    // Give the memory back to the OS
    delete ptr;

    // Good practice: stop the pointer from pointing to freed memory
    ptr = nullptr;

    cout << "Memory has been successfully freed." << endl;
}

int main() {
    cout << "--- Testing the leak ---" << endl;
    createLeak();
    cout << "Function finished. The memory is now leaked.\n" << endl;

    cout << "--- Testing the fix ---" << endl;
    fixLeak();

    return 0;
}