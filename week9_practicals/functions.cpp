#include <iostream>
using namespace std;

class Animal {
public:
    // without virtual - static binding (looks at pointer type)
    // with virtual - dynamic binding (looks at real object)
    virtual void speak() {
        cout << "Animal makes a generic sound." << endl;
    }
};

class Dog : public Animal {
public:
    void speak() {
        cout << "Dog barks: Woof! Woof!" << endl;
    }
};

int main() {
    cout << "--- With Virtual Keyword ---" << endl;

    Animal* myPet = new Dog();   // base pointer pointing to derived object
    myPet->speak();              // now correctly calls Dog::speak()

    delete myPet;
    return 0;
}