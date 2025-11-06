#include<iostream>
#include<map>
using namespace std;

class Node{
    public:
        int data;
        Node* next;

    Node(int data)
    {
        this->data = data;
        this->next = NULL;
    }

    ~Node()
    {
        int val = this-> data;
        if(this->next != NULL)
        {
            delete next;
            next = NULL;
        }
        cout << "memory is free for node with Data : "<< val << endl;
    }
};


void insertNode(Node* &tail , int element , int d)
{
    // but we took the edge case and gave it this.......
    if(tail == NULL)
    {
        Node* newNode = new Node(d);
        tail = newNode;
        newNode->next = newNode;
    }
    else{
         // assuming that the element in the linkedlist is present
        Node* curr = tail;
        while(curr->data != element)
        {
            curr = curr->next;
        }
        // we exited the loop which means that the we have found the element and now we are on the element and there is  the pointer on that..
        Node* temp = new Node(d);
        temp->next = curr->next;
        curr -> next = temp;
    }

}

void print(Node* tail)
{
    Node* temp = tail;
    
    if (tail == NULL) {
        cout << "List is empty" << endl;
        return;
    }

    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != tail); // stop when we reach back to the tail

    cout << endl;
}

// deletion of linkedlist

void deleteNode(Node* &tail , int value)
{
    if(tail == NULL)
    {
        cout << " List is empty " << endl;
    }
    else{
        Node* prev = tail;
        Node* curr = prev->next;
        while (curr->data  != value)
        {
            prev  = curr;
            curr = curr->next;
        }

        prev  ->next = curr->next;
        // 1 node 
        if(curr = prev)
        {
            tail = prev;
        }

        // >=2
        if(tail == curr)
        {
            tail = prev;
        }

        curr -> next = NULL;
        delete curr;

        
    }
}

bool isCircular(Node* &head)
{
    Node* temp = head->next;
    // for not a circular but is a 1 element linkedlist.
    if(head->next == NULL)
    {
        return false;
    }
    // is a empty linkedlist.
    if(head == NULL)
    {
        return true;
    }

    while(temp != NULL && temp != head)
    {
        temp = temp->next;
    }

    if(temp == NULL)
    {
        return false;
    }
    else{
        return true;
    }
}

bool detectloop(Node* head)
{
    if(head == NULL)
    {
        return false;
    }

    Node* temp = head;
    map<Node* , bool > visited;
    
    while(temp != NULL)
    {
        if(visited[temp] == true)
        {
            return true;
        }

        visited[temp] = true;
        temp = temp->next;
    }
    return false;
    
}
// flyod detection --- bole toh baba agr apn aisa kaam kr rhe h aur slow wala aur fast walaa kenhi mil gye na toh kuch toh gol maal hai

Node* floydDetection(Node* head)
{
    if(head == NULL)
    {
        return NULL;
    }

    Node* slow = head;
    Node* fast = head;

    while(slow != NULL && fast != NULL)
    {
        fast = fast->next;
        if(fast != NULL)
        {
            fast = fast-> next;
        }
        slow = slow-> next;
        
        if(slow == fast)
        {
            return slow;
        }
    }
    return NULL;   
}

Node* getStartingNode(Node* head)
{
    if(head == NULL)
    {
        return NULL;
    }

    Node* intersection = floydDetection(head);
    Node* slow =  head;

    while(slow != intersection)
    {
        slow = slow -> next;
        intersection = intersection -> next;

    }
    return slow; 
}

void removeloop(Node* head)
{
    if(head == NULL)
    {
        return;
    }

    Node* startofLoop = getStartingNode(head);
    Node* temp = startofLoop;
    while(temp -> next != startofLoop)
    {
        temp = temp->next;
    }

    temp -> next = NULL;
}
int main()
{
    Node* tail = NULL;

    insertNode(tail , 5 , 3);
    print(tail);

    insertNode(tail , 3 , 5);
    print(tail);

    insertNode(tail , 5 , 10);
    print(tail);
    int ans = isCircular(tail);
    cout  << "is it a circular : " << ans << endl ;
}