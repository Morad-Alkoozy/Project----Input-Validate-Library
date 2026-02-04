// Project -- Input Validate Library.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "claInputValidate.h"
using namespace std;
int main()
{
	cout << clsInputValidate::IsNumberBetween(5, 10, 1);
	cout << clsInputValidate::IsNumberBetween(11, 10, 1);
	cout << clsInputValidate::IsNumberBetween(5, 1, 10);

	cout << clsInputValidate::IsNumberBetween(5.7, 10.3, 1.2);
	cout << clsInputValidate::IsNumberBetween(11.3, 10.4, 1.2);
	cout << clsInputValidate::IsNumberBetween(5.1, 1.4, 10.2);

	cout << clsInputValidate::IsDateBetween(clsDate(), clsDate(1, 2, 2026), clsDate(10, 2, 2026));
	cout << clsInputValidate::IsDateBetween(clsDate(), clsDate(10, 2, 2026), clsDate(1, 2, 2026));
	cout << clsInputValidate::IsDateBetween(clsDate(), clsDate(10, 2, 2026), clsDate(25, 2, 2026));

}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
