// 3-2-26 Chapter 9 Student Result (Pass or Fail)
#include <iostream>
#include <string>
using namespace std;

class Student
{
private:
	string student_name;
	int marks;

public:
	void set_student_data(string name, int m)
	{
		student_name = name;
		if (m >= 0 && m <= 100)
		{
			marks = m;
		}
		else
		{
			marks = 0;
		}
	}

	bool is_pass()
	{
		return marks >= 40;
	}

	void display_result()
	{
		cout << "Student Name: " << student_name << endl;
		cout << "Student Marks: " << marks << endl;
		if (marks >= 40)
		{
			cout << "Passed" << endl;
		}
		else
		{
			cout << "Failed" << endl;
		}
	}
};

int main()
{
	Student student_1;

	student_1.set_student_data("John", 25);
	student_1.display_result();


	return 0;
}