#include <iostream>
using namespace std;

int main() {
    int a = 12, b = 18;
    int x = a, y = b;

    while (y != 0) {
        int r = x % y;
        x = y;
        y = r;
    }

    int lcm = (a * b) / x;
    cout << "LCM = " << lcm << endl;
    return 0;
}
