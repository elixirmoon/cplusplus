#include <iostream>
using namespace std;

int main() {
    int arr[] = {12, 35, 1, 10, 34, 35};
    int n = 6;
    int first = arr[0], second = -1000000;

    for (int i = 1; i < n; i++) {
        if (arr[i] > first) {
            second = first;
            first = arr[i];
        } else if (arr[i] > second && arr[i] != first) {
            second = arr[i];
        }
    }

    cout << "Second largest = " << second << endl;
    return 0;
}
