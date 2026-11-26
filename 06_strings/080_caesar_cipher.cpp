#include <iostream>
#include <string>
using namespace std;

int main() {
    string text = "Hello";
    int shift = 3;

    for (char &c : text) {
        if (c >= 'a' && c <= 'z')
            c = 'a' + (c - 'a' + shift) % 26;
        else if (c >= 'A' && c <= 'Z')
            c = 'A' + (c - 'A' + shift) % 26;
    }

    cout << "Encrypted: " << text << endl;
    return 0;
}
