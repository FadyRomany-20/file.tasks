#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
    string fullName, id, grade;

    getline(cin, fullName);
    getline(cin, id);
    getline(cin, grade);

    ofstream outFile("Student.txt");
    if (outFile.is_open())
    {
        outFile << "Full Name: " << fullName << "\n";

        outFile << "ID: " << id << "\n";
        outFile << "Grade: " << grade << "\n";
        outFile.close();
    }

    return 0;
}
