#include <iostream>
using namespace std;

// Abstract base class - cannot create a Shape object
class Shape {
public:
    virtual double calculateArea() = 0;   // pure virtual → must be implemented by children
};

class Square : public Shape {
private:
    double side;
public:
    Square(double s) { side = s; }

    double calculateArea() {
        return side * side;
    }
};

class Circle : public Shape {
private:
    double radius;
public:
    Circle(double r) { radius = r; }

    double calculateArea() {
        return 3.14159 * radius * radius;
    }
};

int main() {
    // Shape myShape;   // ERROR - cannot create abstract class object

    Square s(5.0);
    Circle c(3.0);

    cout << "Area of Square: " << s.calculateArea() << endl;
    cout << "Area of Circle: " << c.calculateArea() << endl;

    return 0;
}