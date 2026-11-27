#include <iostream>
#include <string>
using namespace std;

// Student class with private data + public getters/setters
class Student {
private:
    string name;
    int age;

public:
    // Constructor ; runs when we create a Student
    Student(string studentName, int studentAge) {
        name = studentName;
        setAge(studentAge);   // use our own setter so validation happens
    }

    // Getter ; safe way to READ the private name
    string getName() {
        return name;
    }

    // Setter ; safe way to CHANGE the private age (with validation)
    void setAge(int newAge) {
        if (newAge > 0 && newAge < 120) {
            age = newAge;
        } else {
            cout << "Error: Invalid age! Age must be between 1 and 119." << endl;
            age = 0;
        }
    }

    // Getter for age
    int getAge() {
        return age;
    }
};

int main() {
    Student s1("Alice", 20);

    cout << "Student Name: " << s1.getName() << endl;
    cout << "Student Age: " << s1.getAge() << endl;

    cout << "\nAttempting to change age to 25..." << endl;
    s1.setAge(25);
    cout << "New Age: " << s1.getAge() << endl;

    cout << "\nAttempting to change age to -5..." << endl;
    s1.setAge(-5);   // this will be rejected by the setter
    cout << "Age after invalid attempt: " << s1.getAge() << endl;

    // These lines would cause compile errors because name and age are private:
    // s1.age = 30;
    // s1.name = "Bob";

    return 0;
}