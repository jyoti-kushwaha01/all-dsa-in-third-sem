#include <iostream>
#include <stack>
using namespace std;

int main() {
    // Create an integer stack
    stack<int> s;

    // Push elements
    s.push(6);
    s.push(10);
    s.push(20);

    // Display stack size
    cout << s.size() << endl;

    // Display top element
    cout << s.top() << endl;

    // Check whether stack is empty
    cout << s.empty() << endl;

    return 0;
}