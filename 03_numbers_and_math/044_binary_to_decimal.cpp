#include <iostream>
using namespace std;

int main() {
    long long bin = 101010;
    int dec = 0, base = 1;

    while (bin > 0) {
        dec += (bin % 10) * base;
        bin /= 10;
        base *= 2;
    }

    cout << "Decimal = " << dec << endl;
    return 0;
}
