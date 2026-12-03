#include <iostream>
#include <string>
#include <limits>
#include <fstream>

using namespace std;

const string FILE_NAME = "students.txt";

struct stStudent {
	char name[20];
	int id;
	float grade;
};

stStudent read_student() {
	stStudent student;

	cout << "Enter student's name (20 characters only): ";
	cin >> ws;
	cin.getline(student.name, 21);

	while (cin.fail()) {
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');

		cout << "Should be 20 characters only!" << endl;
		cin.getline(student.name, 21);
	}

	cout << "Enter student's ID: ";
	cin >> student.id;

	cout << "Enter student's Grade: ";
	cin >> student.grade;

	return student;
}

void add_students_to_file(string file_name, char delim) {
	fstream file;

	file.open(file_name, ios::out | ios::app); // append mode

	if (file.is_open()) {
		char add = 'y';
		
		do {
			system("cls");

			stStudent student = read_student();

			file << student.name << ',' << student.id << ',' << student.grade;
			file << delim;

			cout << "Do you want to add more recordes? (y/n)? ";
			cin >> add;
		} while (add == 'y' || add == 'Y');
	
		file.close();
		
		cout << "Students added successfully!" << endl;
	}
}

int main() {
	add_students_to_file(FILE_NAME, '$');

	system("pause > 0");

	return 0;
}