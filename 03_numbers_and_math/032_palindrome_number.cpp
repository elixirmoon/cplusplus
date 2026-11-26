#include <iostream>
using namespace std;

int main() {
    int n = 12321, temp = n, rev = 0;

    while (temp > 0) {
        rev = rev * 10 + temp % 10;
        temp /= 10;
    }

    if (n == rev)
        cout << n << " is a palindrome" << endl;
    else
        cout << n << " is not a palindrome" << endl;

    return 0;
}
