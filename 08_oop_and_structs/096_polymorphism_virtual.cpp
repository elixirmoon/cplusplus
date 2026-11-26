#include <iostream>
using namespace std;

class Shape {
public:
    virtual ~Shape() {}
    virtual double area() = 0;
};

class Square : public Shape {
    double side;
public:
    Square(double s) : side(s) {}
    double area() override { return side * side; }
};

class Circle : public Shape {
    double r;
public:
    Circle(double radius) : r(radius) {}
    double area() override { return 3.14159 * r * r; }
};

int main() {
    Square sq(4);
    Circle c(3);
    Shape *s1 = &sq;
    Shape *s2 = &c;

    cout << "Square area: " << s1->area() << endl;
    cout << "Circle area: " << s2->area() << endl;
    return 0;
}
