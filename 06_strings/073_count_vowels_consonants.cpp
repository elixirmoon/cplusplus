#include <iostream>
#include <string>
using namespace std;

int main() {
    string s = "hello world 2026";
    int vowels = 0, consonants = 0, digits = 0, spaces = 0;

    for (char c : s) {
        if (c >= 'A' && c <= 'Z') c += 32;
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
            vowels++;
        else if (c >= 'a' && c <= 'z')
            consonants++;
        else if (c >= '0' && c <= '9')
            digits++;
        else if (c == ' ')
            spaces++;
    }

    cout << "Vowels: " << vowels << ", Consonants: " << consonants
         << ", Digits: " << digits << ", Spaces: " << spaces << endl;
    return 0;
}
