#include <iostream>
using namespace std;

const int MAX = 3;

int arr[MAX], topIndex = -1;

bool isFull() {
    return topIndex == MAX - 1;
}

bool isEmpty() {
    return topIndex == -1;
}

void push(int val) {
    topIndex++;
    arr[topIndex] = val;
}

void pop() {
    topIndex--;
}

int read_positive() {
    int number;

    cin >> number;

    while (number < 0)
        cin >> number;

    return number;
}

void PUSH(int val) {
    if (!isFull())
        push(val);
    else cout << "Overflow" << endl;
}

void TOP() {
    if (isEmpty())
        cout << "Empty" << endl;
    else cout << arr[topIndex] << endl;
}

void POP() {
    if (!isEmpty()) {
        TOP();
        pop();
    }
    else cout << "Underflow" << endl;
}

void SIZE() {
    cout << topIndex + 1 << endl;
}

void EMPTY() {
    if (isEmpty())
        cout << "Yes" << endl;
    else cout << "No" << endl;
}

int main()
{
    PUSH(10);
    PUSH(20);
    PUSH(30);
    PUSH(40);
    TOP();
    SIZE();
    POP();
    POP();
    POP();
    POP();
    EMPTY();

    return 0;
}
