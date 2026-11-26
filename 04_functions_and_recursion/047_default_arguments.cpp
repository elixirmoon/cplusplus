#include <iostream>
using namespace std;

int volume(int l, int w = 2, int h = 3) {
    return l * w * h;
}

int main() {
    cout << volume(5) << endl;
    cout << volume(5, 4) << endl;
    cout << volume(5, 4, 2) << endl;
    return 0;
}
