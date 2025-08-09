#include <iostream>
using namespace std;

template <typename T>
T calculate(T a, T b, char op) {
    switch (op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/':
            if (b == 0) {
                cout << "Error: Division by zero!" << endl;
                return 0;
            }
            return a / b;
        default:
            cout << "Invalid operator!" << endl;
            return 0;
    }
}

int main() {
    cout << "Sum: " << calculate(10, 5, '+') << endl;
    cout << "Subtraction: " << calculate(7, 3, '-') << endl;    
    cout << "Product: " << calculate(7.5, 2.0, '*') << endl;
    cout << "Division: " << calculate(12.0, 3.0, '/') << endl;

    return 0;
}

