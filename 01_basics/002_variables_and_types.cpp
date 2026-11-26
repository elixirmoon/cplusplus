#include <iostream>
#include <string>
using namespace std;

int main() {
    int age = 20;
    double price = 19.99;
    char grade = 'A';
    bool passed = true;
    string name = "Alex";

    cout << "Name: " << name << endl;
    cout << "Age: " << age << " (" << sizeof(age) << " bytes)" << endl;
    cout << "Price: " << price << " (" << sizeof(price) << " bytes)" << endl;
    cout << "Grade: " << grade << " (" << sizeof(grade) << " byte)" << endl;
    cout << "Passed: " << passed << " (" << sizeof(passed) << " byte)" << endl;
    return 0;
}
