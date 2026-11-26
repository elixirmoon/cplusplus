#include <iostream>
#include <sstream>
#include <string>
using namespace std;

int main() {
    string line = "one two three four five";
    stringstream ss(line);
    string word;
    int count = 0;

    while (ss >> word) {
        count++;
    }

    cout << "Words: " << count << endl;
    return 0;
}
