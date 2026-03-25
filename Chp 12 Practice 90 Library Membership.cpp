#include <iostream>
using namespace std;

class Person
{
    public:
        string name;
};
class Member : public Person
{
    public:
        int member_id;
};
class PrimiumMember : public Member
{
    public:
        int books_borrowed;
};

int main()
{
    PrimiumMember member_info;
    string status;

    cout << "Name: ";
    cin >> member_info.name;

    cout << endl;

    cout << "Member ID: ";
    cin >> member_info.member_id;

    cout << endl;

    cout << "Books borrowed: ";
    cin >> member_info.books_borrowed;

    if (member_info.books_borrowed > 10)
    {
        status = "Limit exceeded";
    }
    else
    {
        status = "Within limit";
    }

    cout << endl;
    cout << status;

    return 0;
}
