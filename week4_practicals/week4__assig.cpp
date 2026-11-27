#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

int main(){
	int choice;

	do{
		cout << "============ WEEK 4 PROG ===========" << endl;
		cout << "1. Sum of first N natural numbers" << endl;
        cout << "2. Break and Continue" << endl;
        cout << "3. Input validation (while)" << endl;
        cout << "4. Input validation (do-while)" << endl;
        cout << "5. Multiplication table" << endl;
        cout << "0. Exit" << endl;
        cout << "===========================================" << endl;
        cout << "Pick one: ";
        cin >> choice;

        // ==================== ACTIVITY 1 ====================
        if (choice == 1) {
            int n;
            int sum = 0;

            cout << "\nEnter a positive number (N): ";
            cin >> n;

            for (int i = 1; i <= n; i++) {
                sum += i;
            }

            cout << "The sum of numbers from 1 to " << n << " is: " << sum << endl;
        }

        // ==================== ACTIVITY 2 ====================
        else if (choice == 2) {
            cout << "\nNumber filter: Skip multiples of 3, stop at 15" << endl;

            for (int i = 1; i <= 20; i++) {
                if (i == 15) {
                    cout << "Breaking at " << i << "!" << endl;
                    break;
                }

                if (i % 3 == 0) {
                    continue;
                }

                cout << i << " ";
            }
            cout << endl;
        }

        // ==================== ACTIVITY 3A ====================
        else if (choice == 3) {
            int number;

            cout << "\nEnter a positive number: ";
            cin >> number;

            while (number <= 0) {
                cout << "Invalid! Please enter a positive number: ";
                cin >> number;
            }

            cout << "You entered: " << number << endl;
        }

        // ==================== ACTIVITY 3B ====================
        else if (choice == 4) {
            int number = 0;

            do {
                cout << "\nEnter a positive number: ";
                cin >> number;

                if (number <= 0) {
                    cout << "Invalid! ";
                }
            } while (number <= 0);

            cout << "You entered: " << number << endl;
        }

        // ==================== ACTIVITY 4 ====================
        else if (choice == 5) {
            cout << "\n========================================" << endl;
            cout << "     MULTIPLICATION TABLE (1 to 10)" << endl;
            cout << "========================================" << endl << endl;

            for (int i = 1; i <= 10; i++) {
                for (int j = 1; j <= 10; j++) {
                    cout << setw(5) << i * j;
                }
                cout << endl;
            }

            cout << "========================================" << endl;
        }

        else if (choice == 0) {
            cout << "Later." << endl;
        }
        else {
            cout << "Nah, try again." << endl;
        }

    } while (choice != 0);

    return 0;
}

