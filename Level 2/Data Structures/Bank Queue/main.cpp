#include <iostream>
using namespace std;

const int MAX = 10;

string arr[MAX];

int frontIndex = -1, rearIndex = -1;

bool isEmpty() {
    return rearIndex == -1 && frontIndex == -1;
}

bool isFull() {
    return rearIndex == MAX - 1;
}

void dequeue() {
    if (frontIndex == rearIndex && rearIndex != -1)
        frontIndex = rearIndex = -1;
    else if (!isEmpty())
        frontIndex++;
    else cout << "No customers" << endl;
}

void enqueue(string val) {
    if (!isFull()) {
        if (isEmpty()) frontIndex++;
        arr[++rearIndex] = val;
    } else cout << "Queue is full" << endl;
}

int size() {
    if (isEmpty())
        return 0;
    else return rearIndex - frontIndex + 1;
}

string front() {
    return arr[frontIndex];
}

int read_positive() {
    int number;

    cin >> number;

    while (number < 0)
        cin >> number;

    return number;
}

void bank_queue() {
    int q = read_positive();

    for (int i = 0; i < q; i++) {
        string command;

        cin >> command;

        if (command == "ARRIVE") {
            string name;
            cin >> name;

            enqueue(name);
        }
        else if (command == "SERVE") {
            if (!isEmpty())
            cout << "Served: " << front() << endl;
            dequeue();
        }
        else if (command == "NEXT")
            if (isEmpty())
                cout << "No customers" << endl;
            else cout << "Next: " << front() << endl;
        else if (command == "COUNT")
            cout << size() << endl;
        else cout << "Unknown Command!" << endl;
    }
}

int main()
{
    bank_queue();

    return 0;
}
