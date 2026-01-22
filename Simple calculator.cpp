#include <iostream>
using namespace std;

int main() {
    float a, b;
    char op;

    cout << "🔢 SMART SIMPLE CALCULATOR 🔢\n";
    cout << "----------------------------\n";

    cout << "Enter first number  : ";
    cin >> a;

    cout << "Enter second number : ";
    cin >> b;

    cout << "Choose operation (+  -  *  /): ";
    cin >> op;

    cout << "\n📌 Result: ";

    switch (op) {
        case '+':
            cout << a << " + " << b << " = " << a + b;
            break;
        case '-':
            cout << a << " - " << b << " = " << a - b;
            break;
        case '*':
            cout << a << " * " << b << " = " << a * b;
            break;
        case '/':
            if (b != 0)
                cout << a << " / " << b << " = " << a / b;
            else
                cout << "Division not possible ❌";
            break;
        default:
            cout << "Invalid operation ⚠️";
    }

    return 0;
}