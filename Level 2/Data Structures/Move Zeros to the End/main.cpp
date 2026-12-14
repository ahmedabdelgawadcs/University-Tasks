#include <iostream>
using namespace std;

int read_in_range(int from, int to) {
    int number;

    cin >> number;

    while (number < from || number > to)
        cin >> number;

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

void move_zeros(int arr[], int length) {
    for (int i = 0; i < length; i++)
        if (arr[i] != 0)
            while (i > 0 && arr[i - 1] == 0) {
                swap(arr[i - 1], arr[i]);
                i--;
            }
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

    move_zeros(arr, length);

    display_arr(arr, length);

    return 0;
}
