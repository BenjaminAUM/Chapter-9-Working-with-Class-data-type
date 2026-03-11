// 3-2-2026 Chapter 9 Weather Report (2D Temperature)
#include <iostream>
using namespace std;

class Weather_Report
{
private:
	float temp[7][2];

public:
	void input_temperature()
	{
		for (int index = 0; index < 7; index++)
		{
			cout << "Day " << index + 1 << " Morning temp: ";
			cin >> temp[index][0];

			cout << "Day " << index + 1 << " Evening temp: ";
			cin >> temp[index][1];
			
		}
	}

	void display_temperature()
	{
		for (int index = 0; index < 7; index++)
		{
			cout << "Day " << index + 1 << ": " << temp[index][0] << ", " << temp[index][1] << endl;
		}
	}

	void display_hottest_day()
	{

		int hottest_day_index = 0;
		float max_average = (temp[0][0] + temp[0][1]) / 7;
		for (int index = 1; index < 7; index++)
		{
			float day_average = (temp[index][0] + temp[index][1]) / 2;

			if (day_average > max_average)
			{
				max_average = day_average;
				hottest_day_index = index;
			}
		}

		cout << "Hottest Day: " << hottest_day_index << endl;
	}
};

int main()
{
	Weather_Report report_1;

	report_1.input_temperature();

	report_1.display_temperature();

	report_1.display_hottest_day();
}