#include <iostream>
using namespace std;

int main() {
    int limit = 50;

    for (int n = 2; n <= limit; n++) {
        bool prime = true;
        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                prime = false;
                break;
            }
        }
        if (prime) cout << n << " ";
    }
    cout << endl;
    return 0;
}
