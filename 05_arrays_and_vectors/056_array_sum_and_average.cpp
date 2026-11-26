#include <iostream>
using namespace std;

int main() {
    int arr[] = {10, 20, 30, 40, 55};
    int n = 5, sum = 0;

    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }

    cout << "Sum = " << sum << endl;
    cout << "Average = " << (double)sum / n << endl;
    return 0;
}
