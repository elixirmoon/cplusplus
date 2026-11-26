#include <iostream>
#include <sstream>
#include <string>
using namespace std;

int main() {
    string line = "cats elephants dogs birds";
    stringstream ss(line);
    string word, longest;

    while (ss >> word) {
        if (word.length() > longest.length()) {
            longest = word;
        }
    }

    cout << "Longest word: " << longest << endl;
    return 0;
}
