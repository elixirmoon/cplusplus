#include <iostream>
using namespace std;

int main() {
    int arr[] = {34, -5, 19, 88, 0, 12};
    int n = 6;
    int minVal = arr[0], maxVal = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] < minVal) minVal = arr[i];
        if (arr[i] > maxVal) maxVal = arr[i];
    }

    cout << "Min = " << minVal << ", Max = " << maxVal << endl;
    return 0;
}
