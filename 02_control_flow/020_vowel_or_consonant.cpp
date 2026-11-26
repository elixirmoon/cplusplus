#include <iostream>
using namespace std;

int main() {
    char ch = 'e';
    char c = ch;
    if (c >= 'A' && c <= 'Z') c += 32;

    if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
        cout << ch << " is a vowel" << endl;
    else
        cout << ch << " is a consonant" << endl;

    return 0;
}
