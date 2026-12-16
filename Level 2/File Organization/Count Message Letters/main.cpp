#include <iostream>
#include <string>

using namespace std;

string read_message() {
    string message;

    getline(cin, message);

    return message;
}

void print_count_chars(string str) {
    cout << "msg letters: " str.length();
}

int main()
{
    print_count_chars(read_message());
    cout << '\n';

    return 0;
}
