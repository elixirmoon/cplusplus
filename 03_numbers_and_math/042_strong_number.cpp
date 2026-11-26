#include <iostream>
using namespace std;

int factorial(int d) {
    int f = 1;
    for (int i = 2; i <= d; i++) f *= i;
    return f;
}

int main() {
    int n = 145, temp = n, sum = 0;

    while (temp > 0) {
        sum += factorial(temp % 10);
        temp /= 10;
    }

    if (sum == n)
        cout << n << " is a strong number" << endl;
    else
        cout << n << " is not a strong number" << endl;

    return 0;
}
