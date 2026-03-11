// 3-2-2026 Chapter 9 Shopping Item Total Cost
#include <iostream>
#include <string>
using namespace std;

class Shopping_Item
{
private:
	string item_name;
	float price;
	int quantity;

public:
	void set_item(string name, float p, int q)
	{
		item_name = name;

		if (p > 0)
		{
			price = p;
		}
		else
		{
			price = 0;
		}

		if (q > 0)
		{
			quantity = q;
		}
		else
		{
			quantity = 0;
		}
	}

	float get_total_cost()
	{
		return price * quantity;
	}

	void display_bill()
	{
		cout << "Item: " << item_name << endl;
		cout << "Item Price: " << price << endl;
		cout << "Item Quantity: " << quantity << endl;
		cout << "Total Cost: " << get_total_cost() << endl;
	}
};

int main()
{
	Shopping_Item item_1;

	item_1.set_item("Eggs", 6.99, 3);

	item_1.display_bill();

	return 0;
}