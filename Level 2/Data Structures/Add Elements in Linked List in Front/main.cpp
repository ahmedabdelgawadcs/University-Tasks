#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void add_at_beginning(Node*& head, int val) {
    Node* new_node = new Node;

    new_node->data = val;

    if (head == NULL)
        new_node->next = NULL;
    else new_node->next = head;

    head = new_node;
}

void display_list(Node* head) {
    while (head != NULL) {
        cout << head->data << ' ';
        head = head->next;
    }
}

int main()
{
    Node* head = NULL;

    add_at_beginning(head, 5);
    add_at_beginning(head, 7);
    add_at_beginning(head, 2);

    display_list(head);

    return 0;
}
