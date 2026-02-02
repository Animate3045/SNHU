/*
 * Calculator.cpp
 *
 *  Date: 25 JANUARY 2025
 *  Author: Daniel Cook
 */

#include <iostream>

using namespace std;

int main() // C++ main functions are designed to return an integer, not a void
{
	// char statement[100]; the statement variable is not used so can be removed
	int op1, op2;
	char operation;
	char answer = 'Y'; // this statement did not end with a ;, also "" is used for strings, not chars
	while (answer == 'y' || answer == 'Y') // need to test for both cases of 'y'
	{
		cout << "Enter expression" << endl; // formatted spacing
		cin >> op1 >> operation >> op2; // reversed op1 and op2 to proper order
		if (operation == '+') // changed "" to '' for char and removed ; so if test runs correctly
			cout << op1 << " + " << op2 << " = " << op1 + op2 << endl; //had to switch >> for << in cout
		else if (operation == '-') // changed to else if for more precise implementation
			cout << op1 << " - " << op2 << " = " << op1 - op2 << endl; // had to change >> to << for cout
		else if (operation == '*') // changed to else if for more precise implementation
			cout << op1 << " * " << op2 << " = " << op1 * op2 << endl; // changed / to * in the output for accuracy and add ; to end the line
		else if (operation == '/') // change if to else if
         if (op2 != 0) // preventing divide-by-zero runtime error
			   cout << op1 << " / " << op2 << " = " << (double)op1 / op2 << endl; // had to change * to / in the printed output and casted op1 to double for accuracy in division
         else // need to include an else with the nested if
            cout << "Cannot divide by zero!" << endl;
      else // else added to catch errors
         cout << "Expression not understood. Please try again." << endl;

		cout << "Do you wish to evaluate another expression? " << endl;
		cin >> answer;
      if (answer != 'y' && answer != 'Y' && answer != 'n' && answer != 'N') // added for error checking even though N/n not checked in loop
         cout << "Enter y or Y or n or N" << endl;
         cin >> answer;
	}
return 0; // added return 0 to end main()
}