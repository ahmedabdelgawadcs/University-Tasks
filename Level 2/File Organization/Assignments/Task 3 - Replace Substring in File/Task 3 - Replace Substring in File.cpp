#include <iostream>
#include <fstream>

using namespace std;

const string FILE_NAME = "welcome.txt";

void print_message_in_file(string file_name, string message) {
	fstream file;

	file.open(file_name, ios::out | ios::app);	// append mode

	if (file.is_open())
		file << message << endl;

	file.close();
}

int main() {
	print_message_in_file(FILE_NAME, "Hello Everybody");

	fstream file;

	file.open(FILE_NAME, ios::in | ios::out);	// write mode

	file.seekp(-6, ios::end);

	file << "one" << endl;

	system("pause > 0");

	return 0;
}