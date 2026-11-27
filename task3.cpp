#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    fstream file("welcome.txt", ios::in | ios::out | ios::trunc);
    if (!file) {
        cerr << "Error opening file!" << endl;
        return 1;
    }

    file << "Hello Everybody";
    file.seekp(11);
    file << "one ";

    file.seekg(0);
    string finalResult;
    getline(file, finalResult);
    cout << finalResult << endl;

    file.close();
    return 0;
}
