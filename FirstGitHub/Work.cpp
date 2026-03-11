#include <iostream>
using namespace std;

int main() {
    int choice;
    double num1, num2;

    do {
        cout << "Simple Math Menu\n";
        cout << "1. Addition\n";
        cout << "2. Subtraction\n";
        cout << "3. Multiplication\n";
        cout << "4. Quit\n";
        cout << "\nEnter one of the choices: ";

        while (!(cin >> choice) || cin.fail() || choice < 1 || choice > 4) {
            cout << "\nInvalid Option. Try Again: ";
            cin.clear();
            cin.sync();
            cin.ignore(100, '\n');
        }

        switch (choice) {
        case 1:
            cout << "Enter two numbers: ";
            cin >> num1 >> num2;
            cout << "Result: " << num1 + num2 << endl;
            break;

        case 2:
            cout << "Enter two numbers: ";
            cin >> num1 >> num2;
            cout << "Result: " << num1 - num2 << endl;
            break;

        case 3:
            cout << "Enter two numbers: ";
            cin >> num1 >> num2;
            cout << "Result: " << num1 * num2 << endl;
            break;

        case 4:
            cout << "Goodbye." << endl;
        }

    } while (choice != 4);

    cin.get(); cin.ignore(); return 0;
}