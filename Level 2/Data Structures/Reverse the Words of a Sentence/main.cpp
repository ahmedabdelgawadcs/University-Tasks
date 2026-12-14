#include <iostream>
#include <string>
#include <stack>

using namespace std;

int read_in_range(int from, int to) {
    int number;

    cin >> number;

    while (number < from || number > to)
        cin >> number;

    return number;
}

stack<string> read_str(int length) {
    string word;
    stack<string> stkStr;

    for (int i = 0; i < length; i++) {
        cin >> word;
        stkStr.push(word);
    }

    return stkStr;
}
void display_stack(stack<string> stk) {
    while (!stk.empty()) {
        cout << stk.top() << ' ';
        stk.pop();
    }
}

int main()
{
    display_stack(read_str(read_in_range(1, 100)));

    return 0;
}
