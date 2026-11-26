#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double a = 1, b = -5, c = 6;
    double d = b * b - 4 * a * c;

    if (d > 0) {
        double r1 = (-b + sqrt(d)) / (2 * a);
        double r2 = (-b - sqrt(d)) / (2 * a);
        cout << "Roots: " << r1 << " and " << r2 << endl;
    } else if (d == 0) {
        cout << "Root: " << -b / (2 * a) << endl;
    } else {
        double real = -b / (2 * a);
        double imag = sqrt(-d) / (2 * a);
        cout << "Roots: " << real << " +/- " << imag << "i" << endl;
    }
    return 0;
}
