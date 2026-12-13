#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool isValid(string str) {
    stack<char> st;

    for (int i = 0; i < str.size(); i++) {
        char ch = str[i];

        // Opening brackets
        if (ch == '(' || ch == '[' || ch == '{') {
            st.push(ch);
        }
        // Closing brackets
        else {
            if (ch == ')') {
                if (!st.empty() && st.top() == '(') {
                    st.pop();
                } else {
                    return false;
                }
            }
            else if (ch == ']') {
                if (!st.empty() && st.top() == '[') {
                    st.pop();
                } else {
                    return false;
                }
            }
            else if (ch == '}') {
                if (!st.empty() && st.top() == '{') {
                    st.pop();
                } else {
                    return false;
                }
            }
        }
    }

    // Check whether all brackets are matched
    return st.empty();
}

int main() {
    string str = "({[]})";

    if (isValid(str)) {
        cout << "Balanced (Output: 1)" << endl;
    } else {
        cout << "Not Balanced (Output: 0)" << endl;
    }

    return 0;
}