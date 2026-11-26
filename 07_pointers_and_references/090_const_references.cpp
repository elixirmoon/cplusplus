#include <iostream>
#include <string>
using namespace std;

void show(const string &msg) {
    cout << msg << endl;
}

int main() {
    string s = "Hello from reference";
    show(s);
    return 0;
}
