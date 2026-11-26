#include <iostream>
using namespace std;

int main() {
    int total = 3665;
    int hours = total / 3600;
    int minutes = (total % 3600) / 60;
    int seconds = total % 60;

    cout << hours << "h " << minutes << "m " << seconds << "s" << endl;
    return 0;
}