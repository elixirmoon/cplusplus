#include <iostream>
#include <map>
#include <sstream>
#include <string>
using namespace std;

int main() {
    string s = "apple banana apple orange banana apple";
    stringstream ss(s);
    string word;
    map<string, int> freq;

    while (ss >> word) {
        freq[word]++;
    }

    for (auto p : freq) {
        cout << p.first << ": " << p.second << endl;
    }
    return 0;
}
