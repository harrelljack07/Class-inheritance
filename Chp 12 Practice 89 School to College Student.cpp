#include <iostream>
using namespace std;

class Person
{
    public:
        string name; 
};
class Student : public Person
{
    public:
        int roll_number;
};
class GraduateStudent : public Student
{
    public:
        string degree_name;
};

int main()
{
    GraduateStudent student_info; 

    cout << "Name: "; 
    cin >> student_info.name;

    cout << endl;

    cout << "Roll Number: ";
    cin >> student_info.roll_number;

    cout << endl;

    cout << "Degree name: ";
    cin >> student_info.degree_name;

    return 0;
}
