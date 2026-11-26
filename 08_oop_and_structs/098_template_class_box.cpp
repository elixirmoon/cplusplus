#include <iostream>
using namespace std;

template <typename T>
T largest(T a, T b) {
    return (a > b) ? a : b;
}

int main() {
    cout << largest(10, 20) << endl;
    cout << largest(3.5, 2.1) << endl;
    return 0;
}
