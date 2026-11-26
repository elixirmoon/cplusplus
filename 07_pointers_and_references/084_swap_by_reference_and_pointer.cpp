#include <iostream>
using namespace std;

void swapPtr(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void swapRef(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 3, y = 8;
    swapPtr(&x, &y);
    cout << x << " " << y << endl;

    swapRef(x, y);
    cout << x << " " << y << endl;
    return 0;
}
