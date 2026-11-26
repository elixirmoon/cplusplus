#include <iostream>
using namespace std;

int main() {
    int secret = 73;
    int low = 1, high = 100, tries = 0;

    while (low <= high) {
        int guess = (low + high) / 2;
        tries++;
        if (guess == secret) {
            cout << "Guessed " << secret << " in " << tries << " tries" << endl;
            break;
        } else if (guess < secret) {
            low = guess + 1;
        } else {
            high = guess - 1;
        }
    }
    return 0;
}
