#include <iostream>
#include <string>
using namespace std;

int main() {
    string s = "racecar";
    int i = 0, j = (int)s.length() - 1;
    bool ok = true;

    while (i < j) {
        if (s[i] != s[j]) {
            ok = false;
            break;
        }
        i++;
        j--;
    }

    if (ok) cout << s << " is a palindrome" << endl;
    else cout << s << " is not a palindrome" << endl;
    return 0;
}
