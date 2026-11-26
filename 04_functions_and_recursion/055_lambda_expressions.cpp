#include <iostream>
using namespace std;

int main() {
    auto square = [](int x) { return x * x; };
    auto add = [](int a, int b) { return a + b; };

    cout << "square(6) = " << square(6) << endl;
    cout << "add(4, 9) = " << add(4, 9) << endl;
    return 0;
}
