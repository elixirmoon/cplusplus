#include <iostream>
using namespace std;

struct Point {
    int x;
    int y;
};

int main() {
    Point p = {3, 7};
    Point *ptr = &p;

    ptr->x = 10;
    ptr->y = 20;

    cout << "(" << ptr->x << ", " << ptr->y << ")" << endl;
    return 0;
}
