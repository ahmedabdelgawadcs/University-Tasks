#include <iostream>
#include <string>
#include <vector>
#include <fstream>

using namespace std;

const string FILE_NAME = "fruit.txt";

void read_file(string file_name, vector<string> &vLines) {
	fstream file;

	file.open(file_name, ios::in); // read mode

	if (file.is_open()) {
		string line;

		while (getline(file, line))
			vLines.push_back(line);

		file.close();
	}
}

void append_message_in_file(string file_name, string message) {
	fstream file;

	file.open(file_name, ios::out | ios::app); // append mode

	if (file.is_open())
		file << message << endl;

	file.close();
}

int main() {
	vector<string> vFruits;

	read_file(FILE_NAME, vFruits);

	for (string v : vFruits)
		cout << v << endl;

	append_message_in_file(FILE_NAME, "Fresh Fruits");

	system("pause > 0");

	return 0;
}