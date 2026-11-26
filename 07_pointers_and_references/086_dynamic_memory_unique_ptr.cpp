#include <iostream>
using namespace std;

int main() {
    int *p = new int(42);
    cout << "Value: " << *p << endl;
    delete p;

    int *arr = new int[3]{10, 20, 30};
    for (int i = 0; i < 3; i++) cout << arr[i] << " ";
    cout << endl;
    delete[] arr;

    return 0;
}
