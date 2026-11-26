#include <iostream>
#include <string>
using namespace std;

int main() {
    string text = "abracadabra";
    string pat = "abra";

    size_t pos = text.find(pat);
    while (pos != string::npos) {
        cout << "Found at " << pos << endl;
        pos = text.find(pat, pos + 1);
    }
    return 0;
}
