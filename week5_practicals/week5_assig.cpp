#include <iostream>
#include <iomanip>
using namespace std;

// ============================================================
// ACTIVITY 1: Pass-by-Value vs Pass-by-Reference
// ============================================================

void swapByValue(int a, int b) {
    cout << "  Inside function - Before swap: a = " << a << ", b = " << b << endl;

    int temp = a;
    a = b;
    b = temp;

    cout << "  Inside function - After swap:  a = " << a << ", b = " << b << endl;
    // originals in main are NOT changed because we got copies
}

void swapByReference(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
    // this one actually changes the originals
}

void activity1() {
    int x = 10;
    int y = 20;

    cout << "\n===== ACTIVITY 1: PASS-BY-VALUE =====" << endl;
    cout << "Before calling swapByValue:" << endl;
    cout << "  x = " << x << ", y = " << y << endl;

    swapByValue(x, y);

    cout << "After calling swapByValue:" << endl;
    cout << "  x = " << x << ", y = " << y << endl;
    cout << "\nExplanation: Function got COPIES. Originals stayed the same." << endl;

    // now the fixed version
    cout << "\nNow using pass-by-reference..." << endl;
    swapByReference(x, y);
    cout << "After swapByReference: x = " << x << ", y = " << y << endl;
}

// ============================================================
// ACTIVITY 2: Variable Scope – Global vs Local
// ============================================================

int globalCounter = 100;   // global – visible everywhere

void displayGlobal() {
    cout << "Inside displayGlobal: globalCounter = " << globalCounter << endl;
    // localCounter from main is NOT visible here
}

void modifyGlobal() {
    globalCounter = 500;
    cout << "Inside modifyGlobal: globalCounter changed to " << globalCounter << endl;
}

void localDemo() {
    int globalCounter = 999;   // this SHADOWS the real global
    cout << "Inside localDemo: globalCounter = " << globalCounter << endl;
}

void activity2() {
    int localCounter = 50;     // only exists inside this function

    cout << "\n===== ACTIVITY 2: VARIABLE SCOPE =====" << endl;
    cout << "In main: globalCounter = " << globalCounter << endl;
    cout << "In main: localCounter = " << localCounter << endl;

    displayGlobal();
    modifyGlobal();
    localDemo();

    cout << "Back in main: globalCounter = " << globalCounter << endl;
}

// ============================================================
// ACTIVITY 3: Recursion – Two Factorial Solutions
// ============================================================

// Simple recursion – clear but uses more stack
int factorialRecursive(int n) {
    if (n <= 1) return 1;                 // base case
    return n * factorialRecursive(n - 1); // recursive case
}

// Tail recursion – better for large n (compiler can optimise)
int factorialTail(int n, int accumulator = 1) {
    if (n <= 1) return accumulator;                    // base case
    return factorialTail(n - 1, n * accumulator);      // recursive call is last
}

void activity3() {
    int num;
    cout << "\n===== ACTIVITY 3: RECURSION (FACTORIAL) =====" << endl;
    cout << "Enter a number: ";
    cin >> num;

    if (num < 0) {
        cout << "Factorial not defined for negatives." << endl;
        return;
    }

    cout << "\nSimple recursion:  " << num << "! = " << factorialRecursive(num) << endl;
    cout << "Tail recursion:    " << num << "! = " << factorialTail(num) << endl;

    cout << "\nSimple = clearer, Tail = more efficient for big numbers." << endl;
}

// ============================================================
// ACTIVITY 4: Geometry Function Library
// ============================================================

const double PI = 3.14159;

double areaOfCircle(double radius) {
    if (radius < 0) {
        cout << "Error: Radius cannot be negative." << endl;
        return 0.0;
    }
    return PI * radius * radius;
}

double areaOfRectangle(double length, double width) {
    if (length < 0 || width < 0) {
        cout << "Error: Length and width cannot be negative." << endl;
        return 0.0;
    }
    return length * width;
}

double areaOfTriangle(double base, double height) {
    if (base < 0 || height < 0) {
        cout << "Error: Base and height cannot be negative." << endl;
        return 0.0;
    }
    return 0.5 * base * height;
}

void activity4() {
    int choice;
    double radius, length, width, base, height, area;

    do {
        cout << "\n===== GEOMETRY CALCULATOR =====" << endl;
        cout << "1. Area of Circle" << endl;
        cout << "2. Area of Rectangle" << endl;
        cout << "3. Area of Triangle" << endl;
        cout << "4. Back to main menu" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter radius: ";
                cin >> radius;
                area = areaOfCircle(radius);
                cout << "Area of circle: " << fixed << setprecision(2) << area << endl;
                break;

            case 2:
                cout << "Enter length: ";
                cin >> length;
                cout << "Enter width: ";
                cin >> width;
                area = areaOfRectangle(length, width);
                cout << "Area of rectangle: " << fixed << setprecision(2) << area << endl;
                break;

            case 3:
                cout << "Enter base: ";
                cin >> base;
                cout << "Enter height: ";
                cin >> height;
                area = areaOfTriangle(base, height);
                cout << "Area of triangle: " << fixed << setprecision(2) << area << endl;
                break;

            case 4:
                cout << "Returning to main menu..." << endl;
                break;

            default:
                cout << "Invalid choice. Try again." << endl;
        }
    } while (choice != 4);
}

// ============================================================
// MAIN MENU
// ============================================================
int main() {
    int choice;

    do {
        cout << "\n============ WEEK 5 – FUNCTIONS & SCOPE ============" << endl;
        cout << "1. Pass-by-Value / Pass-by-Reference (Swap)" << endl;
        cout << "2. Variable Scope (Global vs Local)" << endl;
        cout << "3. Recursion – Factorial (Simple + Tail)" << endl;
        cout << "4. Geometry Function Library" << endl;
        cout << "0. Exit" << endl;
        cout << "====================================================" << endl;
        cout << "Pick one: ";
        cin >> choice;

        switch (choice) {
            case 1: activity1(); break;
            case 2: activity2(); break;
            case 3: activity3(); break;
            case 4: activity4(); break;
            case 0: cout << "Later." << endl; break;
            default: cout << "Nah, try again." << endl;
        }
    } while (choice != 0);

    return 0;
}