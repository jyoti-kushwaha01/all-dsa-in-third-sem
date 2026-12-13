#include <iostream>
using namespace std;

#define SIZE 5

class Queue {
    int queue[SIZE];
    int front, rear;

public:
    // Constructor
    Queue() {
        front = -1;
        rear = -1;
    }

    // Insertion operation
    void enqueue(int x) {
        if (rear == SIZE - 1) {
            cout << "Queue Overflow" << endl;
        } else {
            if (front == -1) {
                front = 0;
            }

            rear++;
            queue[rear] = x;

            cout << x << " inserted" << endl;
        }
    }

    // Deletion operation
    void dequeue() {
        if (front == -1 || front > rear) {
            cout << "Queue Underflow" << endl;
        } else {
            cout << queue[front] << " deleted" << endl;
            front++;
        }
    }

    // View front element
    void peek() {
        if (front == -1 || front > rear) {
            cout << "Queue is empty" << endl;
        } else {
            cout << "Front element: "
                 << queue[front] << endl;
        }
    }

    // Display queue elements
    void display() {
        if (front == -1 || front > rear) {
            cout << "Queue is empty" << endl;
        } else {
            cout << "Queue: ";

            for (int i = front; i <= rear; i++) {
                cout << queue[i] << " ";
            }

            cout << endl;
        }
    }
};

int main() {
    Queue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);

    q.display();

    q.dequeue();
    q.display();

    return 0;
}