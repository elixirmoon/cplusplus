#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v = {5, 1, 4, 2, 8};
    v.push_back(3);

    sort(v.begin(), v.end());

    for (int x : v) cout << x << " ";
    cout << endl;
    return 0;
}
