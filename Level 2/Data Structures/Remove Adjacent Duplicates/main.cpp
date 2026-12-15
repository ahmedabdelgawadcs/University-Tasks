#include <iostream>
#include <stack>

using namespace std;

string read_word() {
    string word;

    cin >> word;

    return word;
}

stack<char> get_chars(string word) {
    stack<char> stkCh;

    for (size_t i = 0; i < word.size(); i++)
        stkCh.push(word[i]);

    return stkCh;
}

stack<char> remove_adjs_from_stk(stack<char> stkCh) {
    stack<char> new_stk;

    while (!stkCh.empty()) {
        if (!new_stk.empty() && stkCh.top() == new_stk.top())
            new_stk.pop();
        else new_stk.push(stkCh.top());

        stkCh.pop();
    }

    return new_stk;
}

string remove_adjs(stack<char> stkCh) {
    string str;

    if (stkCh.empty())
        return "EMPTY";

    while (!stkCh.empty()) {
        str += stkCh.top();
        stkCh.pop();
    }

    return str;
}

int main()
{
    cout << remove_adjs(remove_adjs_from_stk(get_chars(read_word()))) << endl;

    return 0;
}
