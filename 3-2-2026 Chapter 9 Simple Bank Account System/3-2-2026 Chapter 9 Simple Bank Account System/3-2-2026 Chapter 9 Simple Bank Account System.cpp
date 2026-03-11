// 3-2-2026 Chapter 9 Simple Bank Account System
#include <iostream>
using namespace std;

class Bank_Account
{
private:
	float balance = 0;

public:
	void deposit(float amount)
	{
		if (amount > 0)
		{
			balance += amount;
		}
		else
		{
			cout << "Invalid Input" << endl;
		}
	}

	void withdraw(float amount)
	{
		if (amount <= balance && amount > 0)
		{
			balance -= amount;
		}
		else
		{
			cout << "Insufficient funds!" << endl;
		}
	}

	void display_balance()
	{
		cout << "Balance: " << balance << endl;
	}

};

int main()
{
	Bank_Account acc_1;

	acc_1.deposit(900);
	acc_1.display_balance();

	acc_1.withdraw(300);
	acc_1.display_balance();

	acc_1.withdraw(2000);

	return 0;
}