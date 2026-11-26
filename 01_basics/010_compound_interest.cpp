#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double p = 1000, r = 5, t = 3;
    double amount = p * pow(1 + r / 100, t);
    double ci = amount - p;

    cout << "Compound Interest: " << ci << endl;
    cout << "Total Amount: " << amount << endl;
    return 0;
}
