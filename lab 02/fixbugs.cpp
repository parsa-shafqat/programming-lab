/*
lab : 02
Name : ParsaShafqat
Rollno : 08-SET-01
Date : 10/12/26
purpose : fix bug 
*/
#include <iostream>
using namespace std;

int main()
{
    const int PASS_MARKS = 50;
    //BUG:1 variable didnot start from digit
    int Quiz1 = 18;
    //BUG:3 character is in single quotes
    char grade = 'B';
    //BUG:3 wronge datatype
    double cgpa = 3.45;
    //BUG:4 const varable cannot change
    //PASS_MARKS = 40;
    // new added line of semester variable
    int semester = 1;
    //BUG:5 variable name 
    cout << "Quiz 1    : " << Quiz1 << endl;
    cout << "Grade     : " << grade << endl;
    cout << "CGPA      : " << cgpa << endl;
    cout << "Pass marks : " << PASS_MARKS << endl;
    //bug:6 semester variable is not declared above
    cout << "Semester   : " << semester << endl;
    return 0;
}
