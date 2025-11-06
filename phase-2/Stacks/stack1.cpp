#include<iostream>
#include<stack>
using namespace std;
class Stack{
    public:
        int *arr;
        int top;
        int size;
        // stack initialisation 
        Stack(int size)
        {
            this -> size = size;
            arr = new int[size];
            top  = -1;
        }
        // pushing element in stack hai 
        void push(int element)
        {
            if(size - top > 1)
            {
                top++;
                arr[top] = element;
            }else{
                cout << "Stack Overflow" << endl;
            }
        }
        // poping element in stack
        void pop()
        {
            if(top >= 0)
            {
                top--;
            }
            else{
                cout << "Stack UnderFlow" << endl;
            }
        }
        // giving the top element
        int peek()
        {
            if(top >= 0)
            {
                return arr[top];   
            }else{
                cout << "Stack is Empty " << endl;
                return -1;
            }
        }

        // 
        bool isEmpty()
        {
            if(top == -1)
            return true;
            else
            return false;
        }

};
int main()
{
    Stack st(5);

    st.push(10);
    st.push(20);
    st.push(30);


    cout << st.peek() << endl;

    st.pop();

    cout << st.peek() << endl;      
}
// by linkedlist ?? 
