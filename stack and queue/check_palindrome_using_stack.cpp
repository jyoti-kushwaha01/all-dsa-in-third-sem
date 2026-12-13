#include <iostream>
#include <string>
#include <stack>
using namespace std;

// Function to check palindrome
bool isPalindrome(const string& s) {
    stack<char> charStack;

    // Step 1: Push all characters
    for (char c : s) {
        charStack.push(c);
    }

    // Step 2: Pop and compare
    for (char c : s) {
        if (c != charStack.top()) {
            return false;
        }

        charStack.pop();
    }

    return true;
}

int main() {
    string test1 = "radar";

    cout << test1 << " is "
         << (isPalindrome(test1)
             ? "a palindrome."
             : "not a palindrome.")
         << endl;

    return 0;
}