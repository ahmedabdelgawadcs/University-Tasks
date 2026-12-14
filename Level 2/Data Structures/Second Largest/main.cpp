#include <iostream>
using namespace std;

unsigned short read_number(string message = "") {
    unsigned short number;

    cout << message;
    cin >> number;

    while (number < 1 || number > 100) {
        cout << "Should be Positive from 1 to 100!" << endl;
        cin >> number;
    }

    return number;
}

void read_arr(int arr[], unsigned short length) {
    for (int i = 0; i < length; i++)
        cin >> arr[i];
}

int second_largest(int arr[], unsigned short length) {
    int result, largest = arr[0];

    for (int i = 1; i < length; i++)
        if (largest < arr[i])
            largest = arr[i];

    result = -1;

    for (int i = 0; i < length; i++)
        if (result < arr[i] && arr[i] < largest)
            result = arr[i];

    return result;
}

int main()
{
    unsigned short length = read_number("Enter from 1 to 100: ");
    int arr[length];

    read_arr(arr, length);

    cout << second_largest(arr, length) << endl;

    return 0;
}
