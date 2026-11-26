#include <iostream>
#include <memory>
using namespace std;

int main() {
    shared_ptr<int> p1 = make_shared<int>(50);
    shared_ptr<int> p2 = p1;

    cout << "Value: " << *p2 << endl;
    cout << "Owners: " << p1.use_count() << endl;
    return 0;
}
