#include <iostream>

using namespace std;

class Calculator
{
private :
	double num = 0;
	void finalresult()
	{
		cout << num;
		cout << endl;
	}

public :


	void addition(double add = 0)
	{
		cout << "Number after add " << add << " is : ";
		
		num += add;
		finalresult();
	}

	void substract(double sub = 0)
	{
		cout << "Number after substract " << sub << " is : ";
		num -= sub;
		finalresult();

	}


	void multiplication(double multi = 1)
	{
		cout << "Number after multiplication " << multi << " is : ";
		num *= multi;
		finalresult();

	}

	void divide(double div )
	{

		if(div == 0)
		{
			cout << "ERROR : You can't divide 0";
			return;
		}

		cout << "Number after divide " << div << " is : ";

		num /= div;
		finalresult();

	}

	void clear()
	{
		cout << "Number after clear is : ";
		num = 0;
		finalresult();

	}

};


int main()
{
	Calculator calc1;

	calc1.addition(4);
	calc1.substract(2);
	calc1.multiplication(2);
	calc1.divide(2);
	calc1.clear();


}
