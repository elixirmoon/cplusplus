#include <iostream>
using namespace std;

int main() {
    int arr[] = {14, 7, 29, 3, 42};
    int n = 5, key = 29, pos = -1;

    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            pos = i;
            break;
        }
    }

    cout << "Index = " << pos << endl;
    return 0;
}
