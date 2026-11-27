#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cout << "Enter a, b, c values: ";
    cin >> a >> b >> c;

    if (a > b && a > c) {
        cout << "A is the largest among the three numbers\n";
        cout << "A = " << a << endl;
    }
    else if (b > a && b > c) {
        cout << "B is the largest among the three numbers\n";
        cout << "B = " << b << endl;
    }
    else if (c > a && c > b) {
        cout << "C is the largest among the three numbers\n";
        cout << "C = " << c << endl;
    }
    else {
        cout << "Two or more numbers are equal and the largest.\n";
        if (a == b && a > c) {
            cout << "A and B are the largest, with value = " << a << endl;
        }
        else if (a == c && a > b) {
            cout << "A and C are the largest, with value = " << a << endl;
        }
        else if (b == c && b > a) {
            cout << "B and C are the largest, with value = " << b << endl;
        }
        else {
            cout << "All three numbers are equal, with value = " << a << endl;
        }
    }

    return 0;
}
