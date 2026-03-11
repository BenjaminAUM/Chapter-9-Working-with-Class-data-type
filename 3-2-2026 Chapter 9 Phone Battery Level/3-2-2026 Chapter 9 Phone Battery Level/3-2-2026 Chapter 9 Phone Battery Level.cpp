// 3-2-2026 Chapter 9 Phone Battery Level
#include <iostream>
using namespace std;

class Phone_Battery
{
private:
	int battery_level = 50;

public:
	void charge(int amount)
	{
		if (amount < 100 && amount > 0)
		{
			battery_level += amount;
			if (battery_level > 100)
			{
				battery_level = 100;
			}
		}
	}

	void use_phone(int minutes)
	{
		if (minutes > 0 && minutes < 100)
		{
			battery_level -= minutes;
			if (battery_level < 0)
			{
				battery_level = 0;
			}
		}
		
	}

	void display_battery()
	{
		cout << "Battery " << battery_level << "% " << endl;
	}
};

int main()
{
	Phone_Battery phone_1;
	
	phone_1.display_battery();
	phone_1.charge(20);

	phone_1.display_battery();
	phone_1.use_phone(30);

	phone_1.display_battery();

	return 0;
}