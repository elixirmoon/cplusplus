#include <iostream>
using namespace std;

int main() {
    int arr[] = {3, 9, 14, 21, 34, 55};
    int low = 0, high = 5, key = 21, pos = -1;

    while (low <= high) {
        int mid = (low + high) / 2;
        if (arr[mid] == key) {
            pos = mid;
            break;
        } else if (arr[mid] < key) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    cout << "Index = " << pos << endl;
    return 0;
}
