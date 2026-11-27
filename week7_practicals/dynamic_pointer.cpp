#include <iostream>
using namespace std;

// ============================================================
// ACTIVITY 4: DYNAMIC ARRAY (MINI-VECTOR)
// A simple class that grows automatically when it runs out of space
// ============================================================

class DynamicArray {
private:
    int* data;      // pointer to the actual array on the heap
    int size;       // how many elements we currently have
    int capacity;   // how many slots we have allocated

public:
    // Constructor – runs when the object is created
    DynamicArray(int initialCapacity) {
        capacity = initialCapacity;
        size = 0;
        data = new int[capacity];   // allocate on the heap
    }

    // Destructor – runs automatically when the object is destroyed
    // This is how we prevent memory leaks
    ~DynamicArray() {
        delete[] data;              // free the whole array
    }

    // Add a new element (and resize if needed)
    void push_back(int value) {
        // Are we full?
        if (size == capacity) {
            // Double the capacity
            int newCapacity = capacity * 2;

            // Make a bigger array
            int* newData = new int[newCapacity];

            // Copy the old values across
            for (int i = 0; i < size; i++) {
                newData[i] = data[i];
            }

            // Free the old smaller array
            delete[] data;

            // Start using the new bigger array
            data = newData;
            capacity = newCapacity;

            cout << "[Resized capacity from " << capacity / 2
                 << " to " << capacity << "]" << endl;
        }

        // Put the new value in the next free slot
        data[size] = value;
        size++;
    }

    // Print the current contents
    void display() {
        cout << "Array (Size: " << size << ", Capacity: " << capacity << "): ";
        for (int i = 0; i < size; i++) {
            cout << data[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    // Start with room for only 2 elements
    DynamicArray myArray(2);
    cout << "Created dynamic array with capacity 2." << endl;

    myArray.push_back(10);
    myArray.push_back(20);
    myArray.display();

    // This one should trigger a resize
    cout << "\nAdding third element..." << endl;
    myArray.push_back(30);
    myArray.display();

    cout << "\nAdding fourth and fifth elements..." << endl;
    myArray.push_back(40);
    myArray.push_back(50);   // this will resize again
    myArray.display();

    // When main ends, the destructor ~DynamicArray() runs
    // and automatically frees the memory. No leak.
    return 0;
}
