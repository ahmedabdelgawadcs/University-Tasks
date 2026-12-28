#include <iostream>
using namespace std;

int main() {
	int number;
	
	cout << "Enter Positive Number: ";
	cin >> number;

	int counter = 1;

	for (int i = 0; i < number; i++) {
		for (int j = number - i; j > 0; j--)
			cout << ' ';

		for (int j = 0; j <= i; j++)
			cout << "* ";

		cout << '\n';
	}

	system("pause > 0");

	return 0;
}