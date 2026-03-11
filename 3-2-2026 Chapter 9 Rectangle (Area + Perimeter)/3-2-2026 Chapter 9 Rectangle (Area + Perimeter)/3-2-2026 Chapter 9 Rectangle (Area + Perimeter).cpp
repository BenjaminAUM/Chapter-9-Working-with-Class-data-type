// 3-2-2026 Chapter 9 Rectangle (Area + Perimeter)
#include <iostream>
using namespace std;

class Rectangle
{
private:
	float length;
	float width;

public:
	void set_dimensions(float rect_length, float rect_width)
	{
		length = rect_length;
		width = rect_width;
	}

	float get_area()
	{
		return (length * width);
	}

	float get_perimeter()
	{
		return (length + width) * 2;
	}

	void display_details()
	{
		cout << "Rectangle Length: " << length << endl;
		cout << "Rectangle Width: " << width << endl;
		cout << "Area of Rectangle: " << get_area() << endl;
		cout << "Perimeter of Rectangle: " << get_perimeter() << endl;
	}
};

int main()
{
	Rectangle rect_1;

	rect_1.set_dimensions(2, 4);
	rect_1.display_details();

	return 0;
}