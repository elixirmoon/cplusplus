#include <iostream>
using namespace std;

int main() {
    int a = 48, b = 18;

    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }

    cout << "GCD = " << a << endl;
    return 0;
}
