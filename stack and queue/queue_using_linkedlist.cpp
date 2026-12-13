#include <iostream>
using namespace std;

// Structure for a Node
struct Node {
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = NULL;
    }
};

// Queue Class
class Queue {
    Node* front;
    Node* rear;
    int size;

public:
    // Constructor
    Queue() {
        front = NULL;
        rear = NULL;
        size = 0;
    }

    // Insertion operation (Enqueue)
    void enqueue(int value) {
        Node* newNode = new Node(value);

        if (rear == NULL) {
            front = rear = newNode;
        } else {
            rear->next = newNode;
            rear = newNode;
        }

        size++;
    }

    // Deletion operation (Dequeue)
    void dequeue() {
        if (front == NULL) {
            cout << "Queue is Empty!" << endl;
            return;
        }

        Node* temp = front;
        front = front->next;

        if (front == NULL) {
            rear = NULL;
        }

        delete temp;
        size--;
    }

    // Display queue elements
    void display() {
        Node* temp = front;

        while (temp != NULL) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }

        cout << "NULL" << endl;
    }
};

int main() {
    Queue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    cout << "Queue after enqueuing 10, 20, 30:"
         << endl;
    q.display();

    q.dequeue();

    cout << "Queue after one dequeue operation:"
         << endl;
    q.display();

    return 0;
}