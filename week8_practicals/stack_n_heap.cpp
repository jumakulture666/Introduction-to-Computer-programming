#include <iostream>
#include <string>
using namespace std;

class Car {
public:
    string model;

    Car(string m) {
        model = m;
        cout << "Car created: " << model << endl;
    }

    // Destructor ; runs automatically for stack objects
    ~Car() {
        cout << "Car destroyed: " << model << endl;
    }
};

int main() {
    cout << "--- Creating Stack Object ---" << endl;
    Car stackCar("Toyota");   // lives on the stack ; auto cleaned up

    cout << "\n--- Creating Heap Object ---" << endl;
    Car* heapCar = new Car("Honda");   // lives on the heap ; we must delete it

    cout << "Heap car model: " << heapCar->model << endl;

    cout << "\n--- End of main function ---" << endl;

    delete heapCar;   // must free heap memory ourselves

    // stackCar is destroyed automatically when main ends
    return 0;
}