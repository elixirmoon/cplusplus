#include <iostream>
#include <string>
using namespace std;

int main() {
    string s = "banana";
    int freq[256] = {0};

    for (unsigned char c : s) {
        freq[c]++;
    }

    for (int i = 0; i < 256; i++) {
        if (freq[i] > 0) {
            cout << (char)i << ": " << freq[i] << endl;
        }
    }
    return 0;
}
