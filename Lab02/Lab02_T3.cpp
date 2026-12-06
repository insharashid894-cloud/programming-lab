// Name: Insha Rashid Mughal
// ROLL NO: 2026-SE-14
// Course: Programming fundamentals-Lab
// Lab No: 02
//Task No: 03
#include <iostream> // BUG NO 1:# was missing before include
using namespace std; // BUG NO 2 :; was missing after std

int main()
{
const int PASS_MARKS = 50;
int quiz1 = 18 ;// BUG NO 3: variable name cannot start with digit, 1st quiz
char grade ='B';// BUG NO 4: char needs single qoute not double
double cgpa = 3.45; // BUG : int cuts 3.45 to 3 so for decimal number double is use, no error bug
int semester = 1; //BUG NO 5 smester was not declared, so added
// BUG No 6 PASS_MARKS =45 this line removed because const was not changed
    cout << "Quiz 1     : " << quiz1 << endl;
    cout << "Grade      : " << grade << endl;
    cout << "CGPA       : " << cgpa << endl;
    cout << "Semester   : " << semester << endl;
    cout << "Pass marks : " << PASS_MARKS << endl;
    return 0;
}
