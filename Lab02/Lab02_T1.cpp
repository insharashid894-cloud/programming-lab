// Name: Insha rashid Mughal
// Roll NO : 2026-SE-14
// Course : Programming Fundamentals Lab
// Lab No : 02
// Task NO : 01
# include <iostream>
using namespace std;
int main() {
    string fullname,rollno;
    int age;
    double cgpa;
    char section;
    cout << "Enter Full Name:";
    getline(cin, fullname);
    cout << "Enter Roll NO:";
    cin >> rollno;
    cout << "Enter Age:";
    cin >> age;
    cout << "Enter CGPA:";
    cin >> cgpa;
    cout << "Enter section:";
    cin >> section;
    cout << endl;
    cout << "==========Student Record Card===========" << endl;
    cout << "Full Name \t\t:" << fullname << endl;
    cout << "Roll NO   \t\t:" << rollno << endl;
    cout << "Age       \t\t:" << age << endl;
    cout << "CGPA      \t\t:" << cgpa << endl;
    cout << "Section   \t\t:" << section << endl;
    cout << "=========================================" << endl;
    return 0;
}
    
    
