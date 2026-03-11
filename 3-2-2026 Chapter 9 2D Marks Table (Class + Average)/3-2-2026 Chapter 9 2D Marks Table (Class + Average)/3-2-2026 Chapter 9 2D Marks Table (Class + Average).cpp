// 3-2-2026 Chapter 9 2D Marks Table (Class + Average)
#include <iostream>
using namespace std;

class Marks_Table
{
private:
	int marks[3][4];

public:
	void input_marks()
	{
		for (int index = 0; index < 3; index++)
		{
			cout << "Enter Student " << index + 1 << " Marks: " << endl;
			for (int mark_index = 0; mark_index < 4; mark_index++)
			{
				cin >> marks[index][mark_index];
			}
		}
	}

	void display_marks()
	{
		for (int index = 0; index < 3; index++)
		{
			cout << "Student " << index + 1 << " Marks: " << endl;
			for (int mark_index = 0; mark_index < 4; mark_index++)
			{
				cout << marks[index][mark_index] << " ";
			}
			cout << endl;
		}
	}

	void display_student_average(int student_index)
	{
		int sum = 0;

		for (int mark_index = 0; mark_index < 4; mark_index++)
		{
			sum += marks[student_index][mark_index];
		}

		float average = sum / 4;

		cout << "Average: " << average << " for Student " << student_index + 1 << endl;
	}
};

int main()
{
	Marks_Table marks;

	marks.input_marks();

	marks.display_marks();

	marks.display_student_average(0);
}