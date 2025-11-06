#include <iostream>
using namespace std;

class Queue {
private:
    int* arr;    // Dynamic array for the queue
    int front;   // Index of the front element
    int rear;    // Index of the rear element
    int size;    // Maximum size of the queue
    int capacity; // Capacity of the queue

public:
    // Constructor
    Queue(int cap) {
        capacity = cap;
        arr = new int[capacity];
        front = -1;
        rear = -1;
        size = 0;
    }

    // Check if the queue is empty
    bool isEmpty() {
        return size == 0;
    }

    // Check if the queue is full
    bool isFull() {
        return size == capacity;
    }

    // Enqueue operation
    void enqueue(int val) {
        if (isFull()) {
            cout << "Queue is full. Cannot enqueue " << val << endl;
            return;
        }
        if (front == -1) {
            front = 0; // Set front to the first element for the first insertion
        }
        rear = (rear + 1) % capacity; // Circular increment
        arr[rear] = val;
        size++;
        cout << "Enqueued: " << val << endl;
    }

    // Dequeue operation
    void dequeue() {
        if (isEmpty()) {
            cout << "Queue is empty. Cannot dequeue." << endl;
            return;
        }
        cout << "Dequeued: " << arr[front] << endl;
        front = (front + 1) % capacity; // Circular increment
        size--;
    }

    // Peek at the front element
    int peek() {
        if (isEmpty()) {
            cout << "Queue is empty. Nothing to peek." << endl;
            return -1;
        }
        return arr[front];
    }

    // Get the current size of the queue
    int getSize() {
        return size;
    }

    // Destructor
    ~Queue() {
        delete[] arr;
    }
};

int main() {
    Queue q(5); // Create a queue of capacity 5

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.enqueue(50);

    cout << "Front element: " << q.peek() << endl;

    q.dequeue();
    q.dequeue();

    cout << "Front element after dequeuing: " << q.peek() << endl;

    q.enqueue(60);
    q.enqueue(70);

    cout << "Queue size: " << q.getSize() << endl;

    return 0;
}
