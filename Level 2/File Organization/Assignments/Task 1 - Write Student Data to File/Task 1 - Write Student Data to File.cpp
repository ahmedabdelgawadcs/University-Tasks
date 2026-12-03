#include <iostream>
#include <string>
#include <fstream>

using namespace std;

const string FILE_NAME = "Student.txt";

struct stStudent {
	string full_name, id;
	float grade;
};

stStudent get_student_data() {
	stStudent student;

	cout << "Enter student's Full name: ";
	getline(cin, student.full_name);

	cout << "Enter student's ID       : ";
	cin >> student.id;

	cout << "Enter student's Grade    : ";
	cin >> student.grade;

	return student;
}

void store_student_data(string file_name, stStudent student) {
	fstream file;

	file.open(file_name, ios::out); // overwrite mode

	if (file.is_open()) {
		file << "Full name: " << student.full_name << endl;
		file << "ID       : " << student.id << endl;
		file << "Grade    : " << student.grade << endl;
		
		file.close();
		
		cout << "\nStudent's data stored successfully!" << endl;
	}
.
}

int main() {
	store_student_data(FILE_NAME, get_student_data());

	system("pause > 0");

	return 0;
}