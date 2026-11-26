#include <algorithm>
#include <iostream>
#include <string>
using namespace std;

int main() {
    string a = "listen", b = "silent";

    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    if (a == b)
        cout << "Anagrams" << endl;
    else
        cout << "Not anagrams" << endl;

    return 0;
}
