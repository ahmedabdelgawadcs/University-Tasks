#include <iostream>
#include <limits>

using namespace std;

int main()
{
    int numbers[3];

    for (int i = 0; i < 3; i++) {
        cout << "Enter Number " << i + 1 << " : ";
        cin >> numbers[i];
    }

    cout << "==================================" << endl;

    if (numbers[0] > numbers[1] && numbers[0] > numbers[2])
            cout << numbers[0];
    else if (numbers[1] > numbers[0] && numbers[1] > numbers[2])
            cout << numbers[1];
    else cout << numbers[2];

    cout << " is the largest value." << endl;

    return 0;
}
