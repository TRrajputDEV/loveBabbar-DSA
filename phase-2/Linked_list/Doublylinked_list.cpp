#include<iostream>
using  namespace std;

class Node{
    public:
        int data;
        Node* next;// to next
        Node* prev; // to previous
    // constructor 
        Node(int d)
        {
            this->data = d;
            this->next = NULL;
            this->prev = NULL;
        }

        ~Node()
        {
            int val = this->data;
            if(next != NULL)
            {
                delete next;
                next = NULL;
            }
            cout << "Memory free for Node with data: " << val << endl;
        }
};
// printing the Linkedlist

void print(Node* &head)
{
    Node* temp = head;
    while(temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

// getting the length of the linkedlist

int getLength(Node* &head)
{
    Node* temp = head;
    int len = 0;
    while(temp != NULL)
    {
        len++;
        temp = temp->next;
    }

    return len;
}

// inserting at the head

void insertatHead(Node* &head ,Node* &tail, int d)
{
    if(head == NULL)
    {
        Node* temp = new Node(d);
        head = temp;
        tail = temp;
    }
    else{
    Node* temp = new Node(d);
    temp->next = head;
    head->prev = temp;
    head  = temp;
    }
    
}

// inserting at the tail

void insertatTail(Node* &tail ,Node* &head, int d)
{
    if(tail == NULL)
    {
        Node* temp = new Node(d);
        tail = temp;
        head = temp;
    }
    else{
    Node* temp = new Node(d);
    tail->next = temp;
    temp->prev = tail;
    tail = temp;
    }

}

// insert at any position : 

void InsertatPosition(Node* &tail, Node* &head , int position , int d) {
    // inserting at start

    if(position == 1) {
        insertatHead(head,tail, d);
        return;
    }
    // traversing through the linkedlist
    Node* temp = head; 
    int cnt = 1; 
    while (cnt < position-1) { 
        temp = temp->next; 
        cnt++;
    }
    // inserting at the last
    if(temp->next == NULL) {
        insertatTail(tail,head, d);
        return;
    }

    // creating new node for d
    Node* nodetoinsert = new Node(d); // creating new node / object for the d value
    nodetoinsert->next = temp->next;
    temp->next->prev = nodetoinsert;
    temp->next = nodetoinsert;
    nodetoinsert ->prev = temp;
}

// delete from doubly linkedlist

void deleteNode(int position , Node* & head)
{
    if(position == 1)
    {
        Node* temp = head;
        temp->next->prev = NULL;
        head = temp->next;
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

        curr->prev = NULL;
        prev -> next = curr->next;
        curr -> next = NULL;
        delete curr;
    }
}

int main()
{
    // Node* node1 = new Node(10);
    Node* head = NULL;
    Node* tail = NULL;

    print(head);

    insertatHead(head ,tail,20);
    print(head);
    
    insertatHead(head ,tail,30);
    print(head);
    
    insertatHead(head ,tail,40);
    print(head);

    insertatTail(tail ,tail,50);
    print(head);
    
    cout << "Length of the LinkedList is : " << getLength(head) << endl;

    InsertatPosition(tail, head, 2 , 100);
    print(head);
    return 0;
}