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

queue<int> get_evens(queue<int> q) {
    queue<int> evens_q;

    while (!q.empty()) {
        if (q.front() % 2 == 0)
            evens_q.push(q.front());

        q.pop();
    }

    return evens_q;
}

queue<int> get_odds(queue<int> q) {
    queue<int> odds_q;

    while (!q.empty()) {
        if (q.front() % 2 != 0)
            odds_q.push(q.front());

        q.pop();
    }

    return odds_q;
}

void print_q(queue<int> q) {
    if (q.empty()) {
        cout << "None" << endl;
        return;
    }

    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }
}

int main()
{
    short n = read_in_range(1, 100);

    queue<int> org_q = read_q(n);

    queue<int> odd_q = get_odds(org_q);
    queue<int> evens_q = get_evens(org_q);

    cout << "Evens: ";
    print_q(evens_q);

    cout << "\nOdds: ";
    print_q(odd_q);

    return 0;
}
