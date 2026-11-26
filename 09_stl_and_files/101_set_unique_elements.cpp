#include <iostream>
#include <set>
using namespace std;

int main() {
    int arr[] = {4, 2, 7, 2, 4, 9, 1};
    set<int> s;

    for (int i = 0; i < 7; i++) {
        s.insert(arr[i]);
    }

    for (int x : s) cout << x << " ";
    cout << endl;
    return 0;
}
