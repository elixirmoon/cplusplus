#include <iostream>
using namespace std;

int main() {
    int n = 42;
    int bits[32];
    int i = 0;

    if (n == 0) {
        cout << 0 << endl;
        return 0;
    }

    while (n > 0) {
        bits[i++] = n % 2;
        n /= 2;
    }

    for (int j = i - 1; j >= 0; j--) {
        cout << bits[j];
    }
    cout << endl;
    return 0;
}
