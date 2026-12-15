#include <iostream>
#include <stack>
#include <queue>

using namespace std;

int read_in_range(int from, int to) {
    int number;

    cin >> number;

    while (number < from || number > to)
        cin >> number;

    return number;
}

queue<int> read_q(int length) {
    queue<int> q;

    for (int i = 0; i < length; i++) {
        int ele;
        cin >> ele;

        q.push(ele);
    }

    return q;
}

void reverse_first(int K, queue<int> q) {
    stack<int> stk;

    for (int i = 0; i < K; i++) {
        stk.push(q.front());
        q.pop();
    }

    while (!stk.empty()) {
        cout << stk.top() << ' ';
        stk.pop();
    }

    while (!q.empty()) {
        cout << q.front() << ' ';
        q.pop();
    }
}

void display_q(queue<int> q) {
    while (!q.empty()) {
        cout << q.front() << ' ';
        q.pop();
    }
}

int main()
{
    queue<int> q;
    int n = read_in_range(1, 100);

    q = read_q(n);

    reverse_first(read_in_range(1, n), q);

    cout << '\n';

    return 0;
}
