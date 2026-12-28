#include <iostream>
#include <string>
#include <stack>

using namespace std;

string read_str(string message = "") {
	string str;

	cout << message;
	getline(cin, str);

	return str;
}

bool is_pair(char open, char close) {
	switch (open) {
	case '(':
		return close == ')';
	case '{':
		return close == '}';
	case '[':
		return close == ']';
	}

	return false;
}

bool is_balanced(string str) {
	stack<char> brackets_stk;

	for (int i = 0; i < str.length(); i++)
		if (str[i] == '(' || str[i] == '[' || str[i] == '{')
			brackets_stk.push(str[i]);
		else if (str[i] == ')' || str[i] == ']' || str[i] == '}') {
			if (brackets_stk.empty() || !is_pair(brackets_stk.top(), str[i]))
				return false;
			
			brackets_stk.pop();
		}

	return brackets_stk.empty();
}

int main() {
	string str = read_str("Enter a string to see if it isn't balanced parentheses\n");

	if (is_balanced(str))
		cout << "Expression is balanced" << endl;
	else
		cout << "Expression is NOT balanced" << endl;

	system("pause > 0");

	return 0;
}