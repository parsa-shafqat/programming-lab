/*
lab : 02
Name : ParsaShafqat
Rollno : 08-SET-01
Date : 10/12/26
purpose : how much memory each data type use 
*/
#include <iostream>
using namespace std;
int main()
{ 
cout << "Datatype\tBytes\t\texamples"<< endl;
cout << "-------\t\t-------\t\t----------"<< endl;
cout << "char\t\t" <<  sizeof (char) <<"\t\t'A'"<< endl;
cout << "bool\t\t" << sizeof (bool) << "\t\tTrue" << endl;
cout << "int\t\t" << sizeof (int) <<"\t\t19" << endl;
cout << "float\t\t" << sizeof (float) <<"\t\t3.5" << endl;
cout << "double\t\t" << sizeof (double) << "\t\t3.14176" << endl;
cout << "long long\t" << sizeof (long long) <<"\t\t900000000" << endl;
return 0;
}
