#include <iostream>
#include <string>
using namespace std;

int main() {
    string s = "remove all spaces here";
    string out = "";

    for (char c : s) {
        if (c != ' ') out += c;
    }

    cout << out << endl;
    return 0;
}
