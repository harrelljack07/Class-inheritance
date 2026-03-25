#include <iostream>
#include <string>
using namespace std;
class Person
{
	private:
		int age;
		string gender; 

	public:
		void setAge(int age_input)
		{
			age = age_input;
		}
		int getAge()
		{
			return age;
		}
		void setGen(string gen_input)
		{
			gender = gen_input;
		}
		string getGen()
		{
			return gender;
		}
};
class Patient : public Person
{
	private:

		string name;
		string disease_name;
		string doctor_name;
		int room_num; 
		int day_admitted; 
		int bill_amount;

	public:
		void setData(string name_input, string disease_input, string doctor_input, int room_value, int day_value, int bill_value)
		{
			name = name_input;
			disease_name = disease_input;
			doctor_name = doctor_input;
			room_num = room_value;
			day_admitted = day_value;
			bill_amount = bill_value;
		}
		string getAdmission()
		{
			if (day_admitted > 7)
			{
				return "Long stay";
			}
			else
			{
				return "Short stay";
			}
		}
		string getBill()
		{
			if (bill_amount >= 7000)
			{
				return "High bill amount";
			}
			else
			{
				return "Low bill amount";
			}
		}
		void displayRecord()
		{
			cout << "=========================================" << endl;
			cout << "		  SMART HOSPITAL RECORD			  " << endl;
			cout << "=========================================" << endl;
			cout << "Patient name: " << name << endl;
			cout << "Age: " << getAge() << endl;
			cout << "Gender: " << getGen() << endl;
			cout << "Disease: " << disease_name << endl;
			cout << "Doctor name: " << doctor_name << endl;
			cout << "Room assigned: " << room_num << endl;
			cout << "Days admitted: " << day_admitted << endl;
			cout << "Bill amount: " << bill_amount << endl;
			cout << "Admission type: " << getAdmission() << endl;
			cout << "Bill status: " << getBill() << endl;
			cout << "Advice: Patient needs continuous monitoring" << endl;
		}
};

int main()
{
	Patient patient_obj;
	string input_patient_name;
	string input_gender;
	string input_disease; 
	string input_doc_name;
	int input_room;
	int input_days; 
	int input_age;
	int input_bill; 

	cout << "Enter patient name: ";
	getline(cin, input_patient_name);

	cout << "Enter age: ";
	cin >> input_age;
	cin.ignore();

	cout << "Enter gender: ";
	getline(cin, input_gender);

	cout << "Enter disease: ";
	getline(cin, input_disease);

	cout << "Enter doctor name: ";
	getline(cin, input_doc_name);

	cout << "Enter room number: ";
	cin >> input_room; 

	cout << "Enter days admitted: ";
	cin >> input_days;

	cout << "Enter bill amount: ";
	cin >> input_bill;

	patient_obj.setAge(input_age);
	patient_obj.setGen(input_gender);
	patient_obj.setData(input_patient_name, input_disease, input_doc_name, input_room, input_days, input_bill);

	patient_obj.displayRecord();

	return 0;
}

