#include <iostream>
#include <cctype>
#include <stack>

using namespace std;

bool isopenbracket(char ch) {
	return ch == '(' || ch == '{' || ch == '[';
}

bool isclosebracket(char ch) {
	return ch == ')' || ch == '}' || ch == ']';
}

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

bool isop(char ch) {
	return ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '%';
}

float calc(int number1, int number2, char op) {
	switch (op) {
	case '+':
		return number1 + number2;
	case '-':
		return number1 - number2;
	case '*':
		return number1 * number2;
	case '/':
		return number1 / number2;
	case '%':
		return number1 % number2;
	}
}

float evaluate_postfix(string postfix) {
	if (postfix == "")
		return 0;

	stack<float> stk;

	for (int i = 0; i < postfix.length(); i++) {
		if (isdigit(postfix[i]))
			stk.push(postfix[i] - '0');
		else if (isop(postfix[i])) {
			int operand2 = stk.top();
			stk.pop();

			int operand1 = stk.top();
			stk.pop();

			stk.push(calc(operand1, operand2, postfix[i]));
		}
	}

	return stk.top();
}

int main() {
	string postfix_expression = "382/+5-";

	cout << "Postfix Expression: " << postfix_expression << '\n' << endl;
	cout << "Result = " << evaluate_postfix(postfix_expression) << endl;

	system("pause > 0");

	return 0;
}