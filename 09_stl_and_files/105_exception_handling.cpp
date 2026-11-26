#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    int a = 10, b = 0;

    try {
        if (b == 0) throw runtime_error("Division by zero");
        cout << a / b << endl;
    } catch (const runtime_error &e) {
        cout << "Error: " << e.what() << endl;
    }
    return 0;
}
