#include <iostream>
using namespace std;

int main() {
    int base = 2, exp = 10;
    long long res = 1;

    for (int i = 0; i < exp; i++) {
        res *= base;
    }

    cout << base << "^" << exp << " = " << res << endl;
    return 0;
}
