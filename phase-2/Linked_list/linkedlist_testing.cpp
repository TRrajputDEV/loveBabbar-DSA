#include<iostream>
using namespace std;

class Node{
    public:
        int data;
        Node* next; // Node data structure declaration ka jo bhi object hoga uska jo bhi aage ka point krna h ye apne pass rakhega

        // constructor
        Node(int data)
        {
            this->data = data;
            this->next = NULL;
        }
};

void print(Node* &head)
{
    Node* temp  = head;
    while(temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp -> next; // move this niqqa to next pointer
    }
    cout << endl;
}

void insertatHead(Node* &head, int data)
{
    Node* temp = new Node(data);
    temp->next = head;
    head = temp;
    
}

int main()
{
    Node* node1 = new Node(10);
    Node* node2 = new Node(20);


    node1 -> next = node2;

    Node* head = node1;

    print(head);

}