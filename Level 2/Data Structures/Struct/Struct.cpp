#include <iostream>
using namespace std;

struct student {
	short age;
	float gpa;
};

int main() {
	student student1;

	student1.age = 19;
	student1.gpa = 3.83;

	cout << student1.age << endl;

	return 0;
}