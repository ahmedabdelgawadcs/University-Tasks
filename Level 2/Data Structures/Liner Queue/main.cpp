#include <iostream>
#include <string>

using namespace std;

const int MAX = 3;

int arr[MAX], frontIndex = -1, rearIndex = -1;

bool isFull() {
    return rearIndex == MAX - 1;
}

bool isEmpty() {
    return frontIndex == -1 && rearIndex == -1;
}

void enqueue(int val) {
    if (!isFull()) {
        if (frontIndex == -1)
            frontIndex++;

        arr[++rearIndex] = val;
    } else cout << "Overflow" << endl;
}

void dequeue() {
    if (frontIndex == rearIndex && rearIndex != -1)
        frontIndex = rearIndex = -1;
    else if (!isEmpty())
        frontIndex++;
    else cout << "Underflow" << endl;
}

int size() {
    if (isEmpty())
        return 0;

    return rearIndex - frontIndex + 1;
}

int front() {
    return arr[frontIndex];
}

int read_in_range(int from, int to) {
    int number;

    cin >> number;

    while (number < from || number > to)
        cin >> number;

    return number;
}

void cmd() {
    int commands_number = read_in_range(1, 100);

    for (int i = 0; i < commands_number; i++) {
        string command;

        cin >> command;

        if (command == "ENQUEUE") {
            int integer;
            cin >> integer;
            enqueue(integer);
        }
        else if (command == "DEQUEUE") {
            if (!isEmpty())
                cout << front() << endl;
            dequeue();
        }
        else if (command == "FRONT")
            cout << (isEmpty() ? "Empty" : to_string(front())) << endl;
        else if (command == "SIZE")
            cout << size() << endl;
        else if (command == "EMPTY")
            cout << (isEmpty() ? "Yes" : "No") << endl;
        else cout << "Unknown Command!" << endl;
    }
}

int main()
{
    cmd();

    return 0;
}
