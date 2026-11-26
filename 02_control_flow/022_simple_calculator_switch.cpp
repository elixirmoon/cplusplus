#include <iostream>
using namespace std;

int main() {
    double a = 12, b = 4;
    char op = '*';

    switch (op) {
        case '+': cout << a + b << endl; break;
        case '-': cout << a - b << endl; break;
        case '*': cout << a * b << endl; break;
        case '/':
            if (b != 0) cout << a / b << endl;
            else cout << "Division by zero" << endl;
            break;
        default:
            cout << "Invalid operator" << endl;
    }
    return 0;
}
