#include <iostream>
#include <string>
using namespace std;

class Person
{
    public:
        string name;
};
class Student : public Person
{
    public:
        int roll_num;
};
class Teacher : public Person
{
    public:
        string subject_name;
};

int main()
{
    Student student_info;
    Teacher teacher_info;

    getline(cin, student_info.name);
    cin >> student_info.roll_num;
    cin.ignore();
    getline(cin, teacher_info.name);
    getline(cin, teacher_info.subject_name);


    cout << endl;

    cout << "Student Name: " << student_info.name << endl;
    cout << "Roll Number: " << student_info.roll_num << endl;
    cout << "Teacher Name: " << teacher_info.name << endl;
    cout << "Subject: " << teacher_info.subject_name;



    return 0;
}
