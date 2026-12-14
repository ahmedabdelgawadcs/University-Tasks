#include <iostream>
using namespace std;

int read_in_range(int from, int to, string message = "") {
    int number;

    cout << message;
    cin >> number;

    while (number < from || number > to) {
        cout << "Should be from " << from << " to " << " to " << endl;
        cin >> number;
    }

    return number;
}

void read_arr(int arr[], int length) {
    for (int i = 0; i < length; i++)
        cin >> arr[i];
}

void swap(int &number1, int &number2) {
    int temp = number1;
    number1 = number2;
    number2 = temp;
}

void reverse_arr(int arr[], int length) {
    for (int i = 0; i < length / 2; i++)
        swap(arr[i], arr[length - i - 1]);
}

void display_arr(int arr[], int length) {
    for (int i = 0; i < length; i++)
        cout << arr[i] << ' ';
}

int main()
{
    int length = read_in_range(1, 100);

    int arr[length];

    read_arr(arr, length);

    reverse_arr(arr, length);

    display_arr(arr, length);

    return 0;
}
