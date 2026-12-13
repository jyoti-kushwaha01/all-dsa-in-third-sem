#include <iostream>
#include <stack>
using namespace std;

// Function to copy one stack to another
stack<int> copyStack(stack<int> &input) {
    stack<int> temp;

    // Step 1: Reverse the order
    while (!input.empty()) {
        int curr = input.top();
        input.pop();
        temp.push(curr);
    }

    stack<int> result;

    // Step 2: Restore the original order
    while (!temp.empty()) {
        int curr = temp.top();
        temp.pop();
        result.push(curr);
    }

    return result;
}

int main() {
    stack<int> st;

    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);

    // Copy the stack
    stack<int> res = copyStack(st);

    // Print copied stack
    while (!res.empty()) {
        int curr = res.top();
        res.pop();
        cout << curr << " ";
    }

    cout << endl;

    return 0;
}