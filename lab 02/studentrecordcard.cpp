/* 
lab:02
Name : Parsa shafqat 
Roll no : 08-SET-01
Date : 10/12/26
purpose: studentrecordcar.cpp
*/
#include <iostream>
using namespace std;

int main() {
    string fullname;
    string rollNo;
    int age;
    double cgpa;
    char section;

    cout << "Enter Student Name\t: ";
    getline(cin, fullname);

    cout << "Enter Roll Number\t: ";
    cin >> rollNo;

    cout << "Enter Age\t\t: ";
    cin >> age;

    cout << "Enter CGPA\t\t: ";
    cin >> cgpa;
    
    cout<< "Enter section\t\t: ";
    cin>> section;

    cout << "========== Student Record ==========" << endl;
    cout << "Name\t\t: " << fullname << endl;
    cout << "Roll No\t\t: " << rollNo << endl;
    cout << "Age\t\t: " << age << endl;
    cout << "CGPA\t\t: " << cgpa << endl;
    cout << "Section\t\t: " << section << endl;
    cout << "====================================" <<endl;

    return 0;
}
