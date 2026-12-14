#include <iostream>
using namespace std;

unsigned short read_positive(string message = "") {
    unsigned short number;

    cout << message;
    cin >> number;

    while (number < 0) {
        cout << "Should be Positive!" << endl;
        cin >> number;
    }

    return number;
}

unsigned short read_number_in_range(unsigned short from, unsigned short to, string message = "") {
    unsigned short number = read_positive(message);

    while (number < from || number > to) {
        cout << "Should be from " << from << " to " << to << endl;
        number = read_positive();
    }

    return number;
}

void read_arr(int arr[], unsigned short length) {
    for (int i = 0; i < length; i++)
        cin >> arr[i];
}

void swap(int& number1, int& number2) {
    int temp = number1;
    number1 = number2;
    number2 = temp;
}

void add_to_arr(int arr[], unsigned short &length, int new_element) {
    length++;

    arr[length - 1] = new_element;
}

void merge_two_arrs(int arr1[], unsigned short arr1_length, int arr2[], unsigned short arr2_length) {
    for (int i = 0; i < arr2_length; i++)
        add_to_arr(arr1, arr1_length, arr2[i]);
}

void sort_arr(int arr[], unsigned short length) {
    int i = 0;

    while (i < length - 1) {
        if (arr[i] > arr[i + 1]) {
            swap(arr[i], arr[i + 1]);
            i = 0;
        }
        else i++;
    }
}

void display_arr(int arr[], unsigned short length) {
    for (int i = 0; i < length; i++)
        cout << arr[i] << ' ';
}

int main()
{
    unsigned short n, m;

    n = read_number_in_range(1, 100);

    int arr1[n];
    read_arr(arr1, n);

    m = read_number_in_range(1, 100);

    int arr2[m];
    read_arr(arr2, m);

    merge_two_arrs(arr1, n, arr2, m);

    sort_arr(arr1, n + m);

    display_arr(arr1, n + m);

    return 0;
}
