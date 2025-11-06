#include <iostream>
using namespace std;

// Node structure definition
struct Node {
    int data;       // Data part of the node
    Node* next;     // Pointer to the next node
};

// Function to traverse the linked list
void traverse(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";  // Print the data of the current node
        temp = temp->next;          // Move to the next node
    }
    cout << endl;
}

int main() {
    // Manually creating a linked list: 10 -> 20 -> 30 -> 40
    Node* head = new Node{10, NULL};
    head->next = new Node{20, NULL};
    head->next->next = new Node{30, NULL};
    head->next->next->next = new Node{40, NULL};

    // Traverse and print the linked list
    cout << "Linked List: ";
    traverse(head);

    return 0;
}
