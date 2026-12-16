#include <iostream>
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
        int integer;
        cin >> integer;
        q.push(integer);
    }

    return q;
}

void delete_element(queue<int> &q, int length, int ele) {
    for (int i = 0; i < length; i++) {
        if (q.front() != ele)
            q.push(q.front());

        q.pop();
    }
}

void print_q(queue<int> q) {
    if (q.empty()) {
        cout << "EMPTY" << endl;
        return;
    }

    while (!q.empty()) {
        cout << q.front() << ' ';
        q.pop();
    }
}

int main()
{
    int n = read_in_range(1, 100);
    queue<int> q = read_q(n);

    int x;
    cin >> x;

    delete_element(q, n, x);

    cout << '\n';

    print_q(q);

    return 0;
}
