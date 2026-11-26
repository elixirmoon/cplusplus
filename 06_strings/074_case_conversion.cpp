#include <iostream>
#include <string>
using namespace std;

int main() {
    string s = "Hello World";

    for (char &c : s) {
        if (c >= 'a' && c <= 'z') c -= 32;
    }
    cout << "Uppercase: " << s << endl;

    for (char &c : s) {
        if (c >= 'A' && c <= 'Z') c += 32;
    }
    cout << "Lowercase: " << s << endl;
    return 0;
}
