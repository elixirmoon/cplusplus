#include <iostream>
using namespace std;

int add(int a, int b) { return a + b; }
int mul(int a, int b) { return a * b; }

int main() {
    int (*fn)(int, int);

    fn = add;
    cout << "Add: " << fn(4, 5) << endl;

    fn = mul;
    cout << "Mul: " << fn(4, 5) << endl;
    return 0;
}
