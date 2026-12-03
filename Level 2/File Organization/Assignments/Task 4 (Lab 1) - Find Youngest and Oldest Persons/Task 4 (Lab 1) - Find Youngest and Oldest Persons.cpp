#include <iostream>
#include <string>
#include <vector>
#include <fstream>

using namespace std;

const string PERSONS_FILE = "Persons.txt";
const string RESULTS_FILE = "Results.txt";

struct stPerson {
	string name;
	short int age;
};

int read_postive(string message = "") {
	int number;

	cout << message;
	cin >> number;

	while (number <= 0) {
		cout << "Should be positive!" << endl;
		cin >> number;
	}

	return number;
}

stPerson read_person() {
	stPerson person;

	cout << "Name: ";
	getline(cin >> ws, person.name);

	person.age = read_postive("Age: ");

	return person;
}


void save_persons_in_file(string file_name, int number_of_persons, char delim) {
	fstream file;

	file.open(file_name, ios::out); // overwrite mode

	if (file.is_open()) {
		for (int i = 0; i < number_of_persons; i++) {
			cout << "\nEnter details of person " << i + 1 << ':' << endl;
			stPerson person = read_person();
				
			file << person.name << delim << person.age << endl;
		}

		file.close();
	}
}

vector<stPerson> load_persons_from_file(string file_name, int persons_number, char delim) {
	fstream file;

	file.open(file_name, ios::in); // read mode

	vector<stPerson> svPersons;
	
	if (file.is_open()) {
		string detail;

		for (int i = 0; i < persons_number; i++) {
			stPerson person;

			getline(file, detail, delim);
			person.name = detail;

			getline(file, detail);
			person.age = stoi(detail);

			svPersons.push_back(person);
		}

		file.close();
	}

	return svPersons;
}

stPerson find_younger(const vector<stPerson> &svPersons) {
	stPerson stYounger = svPersons[0];

	for (int i = 1; i < svPersons.size(); i++)
		if (svPersons[i].age < stYounger.age)
			stYounger = svPersons[i];

	return stYounger;
}

stPerson find_older(const vector<stPerson> &svPersons) {
	stPerson stOlder = svPersons[0];

	for (int i = 1; i < svPersons.size(); i++)
		if (svPersons[i].age > stOlder.age)
			stOlder = svPersons[i];

	return stOlder;
}

void save_results(string file_name, stPerson stYounger_person, stPerson stOlder_person) {
	fstream file;

	file.open(file_name, ios::out); // overwrite mode

	if (file.is_open()) {
		file << "Younger Perosn: " << stYounger_person.name << " with " << stYounger_person.age << " years old" << endl;
		file << "Older Person: " << stOlder_person.name << " with " << stOlder_person.age << " years old" << endl;
	
		file.close();

		cout << "\nResults saved successfully!" << endl;
	}
}

int main() {
	int persons_number = read_postive("How many persons do you want to add to the file? ");

	save_persons_in_file(PERSONS_FILE, persons_number, '#');

	vector<stPerson> svPersons = load_persons_from_file(PERSONS_FILE, persons_number, '#');

	save_results(RESULTS_FILE, find_younger(svPersons), find_older(svPersons));

	system("pause > 0");

	return 0;
}