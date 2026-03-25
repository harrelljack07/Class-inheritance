#include <iostream>
#include <string>
using namespace std;
class Visitor
{
	private:

		int visitor_id;
		string city; 

	public:

		void setId(int id)
		{
			visitor_id = id;
		}
		int getId()
		{
			return visitor_id;
		}
		void setCity(string city_input)
		{
			city = city_input;
		}
		string getCity()
		{
			return city;
		}

};
class PremiumVisitor : public Visitor
{
	private:

		string name;
		string pass_type;
		int number_rides; 
		int number_guests; 
		int total_spending;
		string locker_required;

	public:
		void setData(string name_input, string pass_type_input, int number_rides_input, int number_guests_input, int total_spending_input, string locker_required_input)
		{
			name = name_input;
			pass_type = pass_type_input;
			number_rides = number_rides_input;
			number_guests = number_guests_input;
			total_spending = total_spending_input;
			locker_required = locker_required_input;
		}
		string getLounge()
		{
			if (number_guests > 3)
			{
				return "Yes";
			}
			else
			{
				return "No";
			}
		}
		string getFoodCoupon()
		{
			if (total_spending >= 3000)
			{
				return "Eligible";
			}
			else
			{
				return "Not eligible";
			}
		}
		string getVisitor()
		{
			if (pass_type == "Gold" || pass_type == "Platinum")
			{
				return "Premium Fast Track";
			}
			else
			{
				return "Standard Premium";
			}
		}

		void displayPass()
		{
			cout << "=========================================" << endl;
			cout << "	    ADVENTURE PARK PREMIUM PASS			  " << endl;
			cout << "=========================================" << endl;
			cout << "Visitor name: " << name << endl;
			cout << "Visitor ID: " << getId() << endl;
			cout << "City: " << getCity() << endl;
			cout << "Pass type: " << pass_type << endl;
			cout << "Rides selected: " << number_rides << endl;
			cout << "Guests Count: " << number_guests << endl;
			cout << "Total spending: " << total_spending << endl;
			cout << "Locker Required: " << locker_required << endl;
			cout << "Lounge access: " << getLounge() << endl;
			cout << "Food coupon: " << getFoodCoupon() << endl;
			cout << "Reminder: Please arrive 30 minutes early" << endl;
		}
};

int main()
{
	PremiumVisitor visitor_obj;
	string input_name;
	string input_city;
	string input_locker;
	string input_pass;
	int input_id;
	int input_rides;
	int input_guests;
	int input_spending;

	cout << "Enter name: ";
	getline(cin, input_name);

	cout << "Enter ID: ";
	cin >> input_id;
	cin.ignore();

	cout << "Enter city: ";
	getline(cin, input_city);

	cout << "Enter pass type: ";
	getline(cin, input_pass);

	cout << "Enter number of rides selected: ";
	cin >> input_rides;
	cin.ignore();

	cout << "Enter locker required (yes/no): ";
	getline(cin, input_locker);

	cout << "Enter number of guests: ";
	cin >> input_guests;

	cout << "Enter total spending: ";
	cin >> input_spending;

	

	visitor_obj.setId(input_id);
	visitor_obj.setCity(input_city);
	visitor_obj.setData(input_name, input_pass, input_rides, input_guests, input_spending, input_locker);

	visitor_obj.displayPass();

	return 0;
}

