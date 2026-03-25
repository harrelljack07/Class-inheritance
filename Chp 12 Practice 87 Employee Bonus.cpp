#include <iostream>
using namespace std; 
class Employee
{
    public:
        string name;
        int salary;
};
class Manager : public Employee
{
    public:
        int bonus;
};

int main()
{
    Manager manager_1;

    cout << "Manager name: "; 
    cin >> manager_1.name; 

    cout << endl;

    cout << "Salary: ";
    cin >> manager_1.salary;

    cout << endl;

    cout << "Bonus: ";
    cin >> manager_1.bonus;

    cout << endl;


    int total = manager_1.salary + manager_1.bonus;

    cout << "Total: " << total;

    return 0;

    
}

