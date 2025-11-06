#include <iostream>
#include <stack>
using namespace std;

class Stack
{
public:
    int size;
    int *arr;
    int top;

    Stack(int size)
    {
        this->size = size;
        arr = new int[size]; // initialisation of array theek kro () inki jggh [] ye aayenge
        top = -1;
    }

    void push(int element)
    {
        if (size - top > 1) // Check if there's space in the stack
        {
            top++;
            arr[top] = element;
        }
    }

    void pop()
    {
        if (top >= 0)
        {
            top--;
        }
    }

    int peek()
    {
        if (top >= 0)
        {
            return arr[top];
        }
        return -1; // Return -1 if stack is empty
    }

    void printStack()
    {
        if (top == -1) // check for edge case handling if stack is empty
        {
            cout << "Stack is empty" << endl;
        }
        else // if not then else statement will be in work
        {
            for (int i = top; i >= 0; i--)
            {
                cout << arr[i] << " "; // here this is same as yours but little change.
            }
            cout << endl;
        }
    }
};

int main()
{
    int n, i, data;
    cout << "Size of stack: ";
    cin >> n;

    Stack s(n); // Create stack of size n
    cout << "Enter the data in stack: ";
    // Push elements into the stack
    for (i = 0; i < n; i++)
    {
        cin >> data;
        s.push(data);
    }

    // Print the stack
    cout << "Stack elements: ";
    s.printStack();

    // Pop and print top element
    cout << "Top element is: " << s.peek() << endl;
    s.pop();
    cout << "Top element after pop is: " << s.peek() << endl;

    // Print the stack again
    cout << "Stack after pop: ";
    s.printStack();

    return 0;
}
