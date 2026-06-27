#include<iostream>
using namespace std;

void showMenu() {
	cout << "\n-------------------------------------------\n";
	cout << "            Simple Calculator\n";
	cout << "-------------------------------------------\n\n";
	cout << "  1. Addition (+)\n";
	cout << "  2. Subtraction (-)\n";
	cout << "  3. Multiplication (*)\n";
	cout << "  4. Division (/)\n";
	cout << "  5. Exit\n";
	cout << "\n Enter your choice: ";
}

int main() {

	int choice;
	double num1, num2, result;

	while (true) {
		showMenu();
		cin >> choice;

		if (choice == 5) {
			cout << " Exiting Calculator. Goodbye!\n";
			break;
		}

		cout << "\n Enter first numbers: ";
		cin >> num1;
		cout << " Enter second numbers: ";
		cin >> num2;

		switch (choice)
		{
		case 1: result = num1 + num2;
			cout << "\n Result: " << result << endl;
			break;
		case 2: result = num1 - num2;
			cout << "\n Result: " << result << endl;
			break;
		case 3: result = num1 * num2;
			cout << "\n Result: " << result << endl;
			break;
		case 4:
			if (num2 != 0) {
				cout << "\n Result: " << (num1 / num2) << endl;
			}
			else {
				cout << "\n Error! Division by zero is not allowed.\n";
			}
			break;
		default: cout << "\n Invaild Choice! Please try again.\n";
		}
	}

	return 0;
}