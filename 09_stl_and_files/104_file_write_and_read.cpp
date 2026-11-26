#include <cstdio>
#include <fstream>
#include <iostream>
#include <string>
using namespace std;

int main() {
    ofstream fout("/tmp/sample_104.txt");
    fout << "Hello file" << endl;
    fout.close();

    ifstream fin("/tmp/sample_104.txt");
    string line;
    while (getline(fin, line)) {
        cout << line << endl;
    }
    fin.close();

    remove("/tmp/sample_104.txt");
    return 0;
}
