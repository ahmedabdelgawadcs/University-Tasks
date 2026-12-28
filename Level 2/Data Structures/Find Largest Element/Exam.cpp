#include <iostream>
using namespace std;

int main() {
	int N, A[100];

	cin >> N;

	for (int i = 0; i < N; i++)
		cin >> A[i];

	int largest_number = A[0], index = 0;

	for (int i = 1; i < N; i++)
		if (largest_number < A[i]) {
			largest_number = A[i];
			index = i;
		}

	cout << largest_number << "->" << index << endl;

	return 0;
}