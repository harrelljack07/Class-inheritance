#include <iostream>
#include <string>
using namespace std; 
class Person
{
	private:
		int age; 

	public:
		void setAge(int age_input)
		{
			age = age_input;
		}
		int getAge()
		{
			return age; 
		}
};
class Student : public Person
{
	private:
	
		string name;
	
	public:
		void setName(string name_input)
		{
			name = name_input;
		}
		void displayCard()
		{
			cout << "------STUDENT ID CARD------" << endl;
			cout << "Name: " << name << endl;
			cout << "Age: " << getAge() << endl;
			cout << "Status: Active Student";
		}
};

int main()
{
	Student stud_obj;
	string input_name; 
	int input_age; 

	cout << "Enter student name: ";
	getline(cin, input_name);
	
	cout << "Enter student age: ";
	cin >> input_age; 

	stud_obj.setName(input_name);
	stud_obj.setAge(input_age);

	stud_obj.displayCard();
	

	return 0;
}

