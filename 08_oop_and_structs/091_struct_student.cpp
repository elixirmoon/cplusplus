#include <iostream>
#include <string>
using namespace std;

struct Student {
    string name;
    int roll;
    double gpa;
};

int main() {
    Student s;
    s.name = "Sam";
    s.roll = 101;
    s.gpa = 3.8;

    cout << s.roll << " " << s.name << " " << s.gpa << endl;
    return 0;
}
