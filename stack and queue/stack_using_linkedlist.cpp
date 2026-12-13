#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = NULL;
    }
};

class Stack {
public:
    Node* top;
    int size;

    // Constructor
    Stack() {
        top = NULL;
        size = 0;
    }

    // Push Operation
    void push(int val) {
        Node* temp = new Node(val);

        if (temp == NULL) {
            cout << "Stack Overflow" << endl;
            return;
        }

        temp->next = top;
        top = temp;
        size++;

        cout << "Pushed " << val
             << " into the stack" << endl;
    }

    // Pop Operation
    void pop() {
        if (top == NULL) {
            cout << "Stack Underflow" << endl;
            return;
        }

        Node* temp = top;

        cout << "Popped Element: "
             << top->data << endl;

        top = top->next;

        delete temp;
        size--;
    }

    // Peek Operation
    int peek() {
        if (top == NULL) {
            cout << "Stack is Empty" << endl;
            return -1;
        }

        return top->data;
    }

    // Check if Stack is Empty
    bool isEmpty() {
        return top == NULL;
    }

    // Return Stack Size
    int getSize() {
        return size;
    }

    // Display Stack Elements
    void display() {
        if (top == NULL) {
            cout << "Stack is Empty" << endl;
            return;
        }

        Node* temp = top;

        cout << "Stack Elements: ";

        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }

        cout << endl;
    }
};

int main() {
    Stack s;

    // Push Operations
    s.push(24);
    s.push(14);
    s.push(16);
    s.push(7);

    // Display Stack
    s.display();

    // Peek Operation
    cout << "Top Element: "
         << s.peek() << endl;

    // Size Operation
    cout << "Stack Size: "
         << s.getSize() << endl;

    // Pop Operation
    s.pop();

    // Display after Pop
    s.display();

    cout << "Top Element after Pop: "
         << s.peek() << endl;

    cout << "Stack Size after Pop: "
         << s.getSize() << endl;

    // Check Empty
    cout << "Is Stack Empty? "
         << (s.isEmpty() ? "Yes" : "No")
         << endl;

    return 0;
}