#include <iostream>
using namespace std;

#define N 5

int stack[N];
int top = -1;

// Check whether stack is empty
bool isEmpty() {
    return top == -1;
}

// Check whether stack is full
bool isFull() {
    return top == N - 1;
}

// Insert element into stack
void push() {
    if (isFull()) {
        cout << "Overflow: Stack Full hai!" << endl;
    } else {
        int x;
        cout << "Element daalein: ";
        cin >> x;

        top++;
        stack[top] = x;
    }
}

// Remove top element
void pop() {
    if (isEmpty()) {
        cout << "Underflow: Stack Empty hai!" << endl;
    } else {
        int item = stack[top];
        top--;

        cout << "Popped Element: " << item << endl;
    }
}

// View top element
void peek() {
    if (isEmpty()) {
        cout << "Stack Empty hai!" << endl;
    } else {
        cout << "Top Element: "
             << stack[top] << endl;
    }
}

// Return stack size
int size() {
    return top + 1;
}

// Display all elements
void display() {
    if (isEmpty()) {
        cout << "Stack mein koi element nahi hai."
             << endl;
        return;
    }

    cout << "Stack ke elements: ";

    for (int i = top; i >= 0; i--) {
        cout << stack[i] << " ";
    }

    cout << endl;
}

int main() {
    if (isEmpty()) {
        cout << "Shuruat mein Stack khali hai."
             << endl;
    }

    push();
    push();
    push();

    display();
    peek();

    pop();

    display();

    cout << "Stack Size: " << size() << endl;

    return 0;
}