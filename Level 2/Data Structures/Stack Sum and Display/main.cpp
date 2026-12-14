#include <iostream>
using namespace std;

const int MAX = 100;

int arr[MAX], topIndex = -1;

bool isEmpty() {
    return topIndex == -1;
}

bool isFull() {
    return topIndex == MAX - 1;
}

void push(int val) {
    arr[++topIndex] = val;
}

void pop() {
    topIndex--;
}

int top() {
    return topIndex;
}

void display() {
    cout << "Stack: ";

    for (int i = top(); i >= 0; i--)
        cout << arr[i] << ' ';

    cout << '\n';
}

int sum() {
   int sum = 0;

   for (int i = 0; i <= top(); i++)
        sum += arr[i];

   return sum;
}

int main()
{
    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        int integer;

        cin >> integer;

        push(integer);
    }

    display();

    cout << "Sum: " << sum() << endl;

    pop();
    pop();

    display();

    cout << "Sum: " << sum() << endl;

    return 0;
}
