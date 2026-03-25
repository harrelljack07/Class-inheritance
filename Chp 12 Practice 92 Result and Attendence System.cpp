#include <iostream>
#include <string>
using namespace std;

class Marks
{
    public:
        int marks_scored;
};
class Attendece 
{
    public:
        float attendance_percentage;
};
class StudentRecord : public Marks, public Attendece
{
    public:
        string student_name;
};

int main()
{
    StudentRecord record;

    getline(cin, record.student_name);
    cin >> record.marks_scored;
    cin >> record.attendance_percentage;

    cout << endl;

    cout << "Name: " << record.student_name << endl;
    cout << "Marks: " << record.marks_scored << endl;
    cout << "Attendence: " << record.attendance_percentage << endl;
    cout << "Eligible for Exam: "; 

    if (record.attendance_percentage > 75)
    {
        cout << "Yes";
    }
    else
    {
        cout << "No";
    }

    return 0;
}
