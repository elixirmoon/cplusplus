#include <iostream>
using namespace std;

int main() {
    int a[] = {1, 4, 7, 10};
    int b[] = {2, 3, 8, 12};
    int c[8];
    int i = 0, j = 0, k = 0;

    while (i < 4 && j < 4) {
        if (a[i] <= b[j]) c[k++] = a[i++];
        else c[k++] = b[j++];
    }
    while (i < 4) c[k++] = a[i++];
    while (j < 4) c[k++] = b[j++];

    for (int x = 0; x < 8; x++) cout << c[x] << " ";
    cout << endl;
    return 0;
}
