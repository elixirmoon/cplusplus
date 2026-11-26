#include <iostream>
#include <string>
using namespace std;

int main() {
    string s = "computer";
    int n = s.length();

    cout << "Length: " << n << endl;
    cout << "Reversed: ";
    for (int i = n - 1; i >= 0; i--) {
        cout << s[i];
    }
    cout << endl;
    return 0;
}
