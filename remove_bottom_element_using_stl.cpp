#include <iostream>
#include <stack>
using namespace std;

// Remove bottom element from stack
void removeFromBottom(stack<int>& st) {
    stack<int> temp;

    // Step 1: Move elements except bottom to temp
    while (st.size() > 1) {
        int curr = st.top();
        st.pop();
        temp.push(curr);
    }

    // Step 2: Remove bottom element
    if (!st.empty()) {
        st.pop();
    }

    // Step 3: Move elements back
    while (!temp.empty()) {
        int curr = temp.top();
        temp.pop();
        st.push(curr);
    }
}

int main() {
    stack<int> st;

    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);
    st.push(5);

    // Remove bottom element
    removeFromBottom(st);

    // Display stack
    cout << "Stack elements after removing bottom: ";

    while (!st.empty()) {
        cout << st.top() << " ";
        st.pop();
    }

    return 0;
}