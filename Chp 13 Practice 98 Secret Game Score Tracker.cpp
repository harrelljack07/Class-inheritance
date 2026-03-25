#include <iostream>
#include <string>
using namespace std;
class Game
{
private:
	int score;

public:
	void setScore(int score_input)
	{
		score = score_input;
	}
	int getScore()
	{
		return score;
	}
};
class Player : public Game
{
private:

	string name;

public:
	void setName(string name_input)
	{
		name = name_input;
	}
	void displayResult ()
	{
		cout << "------RESULTS------" << endl;
		cout << "Name: " << name << endl;
		cout << "Score: " << getScore() << endl;
		
		if (getScore() >= 80)
		{
			cout << "Level: Winner Zone" << endl;
		}
		else
		{
			cout << "Keep trying bubba..." << endl;
		}
	}
};

int main()
{
	Player player_obj;
	string input_name;
	int input_score;

	cout << "Enter player name: ";
	getline(cin, input_name);

	cout << "Enter score: ";
	cin >> input_score;

	player_obj.setName(input_name);
	player_obj.setScore(input_score);

	player_obj.displayResult();


	return 0;
}

