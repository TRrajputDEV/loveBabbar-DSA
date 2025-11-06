#include<iostream>
using namespace std;

class Node{
    public:
        int data; // data input bolte
        Node* next; // Node class ka jo obj bnega usse next wale ka address rakhne ka naam ye bhai krega ok !.. node1 k under data aya and next ka address   
    
    // constructor tyaar kia jayyee 
    Node(int data) {
        this->data = data;
        this->next = NULL;
    }
    // destructor 
    ~Node()
    {
        int value = this->data;
        if(this->next != NULL)
        {
            delete next;
            this->next = NULL;

        }

        cout << "memory is free for node with Data : "<< value << endl;
    }
};

// Assuming these functions should be declared before use
void insertatHead(Node* &head, int d);
void insertatTail(Node* &tail, int d);

void InsertatPosition(Node* &tail, Node* &head , int position , int d) {
    if(position == 1) {
        insertatHead(head, d);
        return;
    }

    Node* temp = head; // creating new head to track where is bro
    int cnt = 1; // counting it coz n-1 time we have to go
    while (cnt < position-1) { // here we exit at n-1th time
        temp = temp->next; // moving ahead
        cnt++;
    }

    if(temp->next == NULL) {
        insertatTail(tail, d);
        return;
    }

    // creating new node for d
    Node* nodetoinsert = new Node(d); // creating new node / object for the d value
    nodetoinsert->next = temp->next; // its concept
    temp->next = nodetoinsert; // nah I'd Win
}

void insertatTail(Node* &tail ,int d) {
    Node* temp = new Node(d);
    tail->next = temp;
    tail = temp;
}

void insertatHead(Node* &head, int d) {
    Node* temp = new Node(d); // here we are  pointing to the head
    // here we are moving on 
    temp->next = head; 
    // We use temp->next = head; instead of temp->next = node1;
    // because 'head' dynamically points to the current first node.
    // Using 'head' ensures the new node correctly links to the existing list,
    // keeping the code general and flexible for any future insertions.

    head = temp;
}

void print(Node* &head) {
    Node* temp = head;      
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}


void deleteNode(int position , Node* & head)
{
    if(position == 1)
    {
        Node* temp = head;
        head = head->next;
        // memory free from start node//
        temp->next = NULL;

        delete temp;
    }
    else{
        // deleting any other element position
        Node* curr = head;
        Node* prev = NULL;

        int cnt = 1;
        while(cnt < position)
        {
            prev = curr;
            curr = curr->next;
            cnt++;
        }

        prev->next = curr ->next;
        curr->next = NULL;
        delete curr;
    }
}

void swaping(Node* &head)
{
    Node* curr = head;
    while (curr != NULL && curr->next != NULL)
    {
        int temp;
        temp = curr->next->data;
        curr->next->data = curr->data;
        curr->data = temp;
        curr=curr->next->next;
    }
    
}

int main() {
    // object creation in heap for class of linkedlist
    Node* node1 = new Node(10); // creation of obj for L.L // here 10 is the input with address to null as next
    
    // head pointed to node1
    Node* head = node1;
    Node* tail = node1;

    // printing bro
    print(head);

    // at tail bro
    insertatTail(tail, 12);
    // print it
    print(head);

    // insert at tail
    insertatTail(tail, 15);
    print(head);

    // insertion at any position
    InsertatPosition(tail, head, 3, 22);
    print(head);


    // deleteNode(3 , head);
    // print(head);

    swaping(head);
    print(head);

    return 0;
}
