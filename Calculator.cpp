#include <iostream>

using namespace std;//because no cout statement had std::

int main()
{
	char statement[100];
	int op1, op2;
	char operation;
	char answer="Y";//added ; to prevent syntax error
	while (answer=='y')
	{
		cout << "Enter expression" <<endl;
		cin >> op1 >> operation >> op2;
		if (operation == "+") // removed ; because if statement do not require it
			cout << op1 << " + " << op2 << " = " << op1 + op2 << endl;
		if (operation == '-') //removed ; because if statement do not require it
			cout << op1 << " - " << op2 << " = " << op1 - op2 << endl;//Replace cout >> to cout <<
		if (operation == '*')
			cout << op1 << " * " << op2 << " = " << op1 * op2 << endl;// added ; at the endl
		if (operation == '/')
			cout << op1 << " / " << op2 << " = " << op1 / op2 << endl;

		cout << "Do you wish to evaluate another expression? " << endl;
		cin >> answer;
	}
}







