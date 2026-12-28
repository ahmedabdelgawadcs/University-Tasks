#include <iostream>
#include <string>
#include <cctype>
#include <stack>

using namespace std;

bool ispair(char open, char close) {
	switch (open) {
	case '(':
		return close == ')';
	case '[':
		return close == ']';
	case '{':
		return close == '}';
	}

	return false;
}

bool isopenbracket(char ch) {
	return ch == '(' || ch == '{' || ch == '[';
}

bool isclosebracket(char ch) {
	return ch == ')' || ch == '}' || ch == ']';
}

bool isbalanced(string str) {
	stack<char> brackets;

	for (int i = 0; i < str.length(); i++)
		if (isopenbracket(str[i]))
			brackets.push(str[i]);
		else if (isclosebracket(str[i]))
			if (brackets.empty() || !ispair(brackets.top(), str[i]))
				return false;
			else
				brackets.pop();

	return brackets.empty();
}

bool isoperator(char ch) {
	return ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '%' || ch == '^';
}

int get_priority(char operation) {
	if (operation == '+' || operation == '-')
		return 1;
	else if (operation == '*' || operation == '/' || operation == '%')
		return 2;
	else if (operation == '^')
		return 3;

	return 0;
}

string get_postfix(string infix_expression) {
	string postfix;
	
	stack<char> stk;

	if (!isbalanced(infix_expression))
		return "Expression is NOT balanced!";

	for (int i = 0; i < infix_expression.length(); i++) {
		if (infix_expression[i] == ' ')
			continue;
		else if (isdigit(infix_expression[i]) || isalpha(infix_expression[i]))
			postfix += infix_expression[i];
		else if (isopenbracket(infix_expression[i]))
			stk.push(infix_expression[i]);
		else if (isclosebracket(infix_expression[i])) {
			char bracket = infix_expression[i];

			while (!ispair(stk.top(), bracket)) {
				postfix += stk.top();
				stk.pop();
			}

			stk.pop();
		}
		else {
			if (stk.empty())
				stk.push(infix_expression[i]);
			else {
				while (!stk.empty() && get_priority(infix_expression[i]) <= get_priority(stk.top())) {
			 		postfix += stk.top();
					stk.pop();
				}

				stk.push(infix_expression[i]);
			}
		}
	}

	while (!stk.empty()) {
		postfix += stk.top();
		stk.pop();
	}

	return postfix;
}

int main() {
	string infix = "(3 + 2) + 7 / 2 * ((7 + 3) * 2)";
	
	cout << "Infix: " << infix << '\n' << endl;

	cout << "Postfix: " << get_postfix(infix) << endl;

	system("pause > 0");

	return 0;
}