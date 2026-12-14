#include <iostream>
#include <stack>

using namespace std;

stack<char> stkCh;

stack<char> reverse_stk(stack<char> stk) {
    stack<char> new_stk;

    while (!stk.empty()) {
        new_stk.push(stk.top());
        stk.pop();
    }

    return new_stk;
}

void display_stk(stack<char> stk) {
    if (stk.empty()) {
        cout << "EMPTY" << endl;
        return;
    }

    while (!stk.empty()) {
        cout << stk.top();
        stk.pop();
    }
}

int read_in_range(int from, int to) {
    int number;

    cin >> number;

    while (number < from || number > to)
        cin >> number;

    return number;
}

void editor(int commands_number) {
    for (int i = 0; i < commands_number; i++) {
        string command;
        char ch;

        cin >> command;

        if (command == "TYPE") {
            cin >> ch;
            stkCh.push(ch);
        } else if (command == "UNDO")
            stkCh.pop();
    }

    cout << '\n';

    display_stk(reverse_stk(stkCh));
}

int main()
{
    editor(read_in_range(1, 100));

    return 0;
}
