/*
* LAB : 02_T1
* Name : Raja M. Sheraz
* Roll no : SE_27
* Date : 06_12_2026
*/

#include <iostream>
#include <string>
using namespace std;

int main()
 {
    string fullName, rollNo;
    int age;
    double cgpa;
    char section;

    cout << "Full name : ";
    getline(cin, fullName);
    cout << "Roll no   : ";
    cin >> rollNo;
    cout << "Age       : ";
    cin >> age;
    cout << "CGPA      : ";
    cin >> cgpa;
    cout << "Section   : ";
    cin >> section;

    cout << endl;
    cout << "========== STUDENT RECORD ==========" << endl;
    cout << "Name\t\t: " << fullName << endl;
    cout << "Roll No\t\t: " << rollNo << endl;
    cout << "Age\t\t: " << age << endl;
    cout << "CGPA\t\t: " << cgpa << endl;
    cout << "Section\t\t: " << section << endl;
    cout << "====================================" << endl;

    return 0;
}
