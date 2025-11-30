// Next Greater Element: For each element in an array, find the next greater element to
// its right using a stack.

#include <iostream>
#include <vector>
#include <stack>

using namespace std;

void nextGreaterElement(vector<int>& nums) {
    int n = nums.size();
    vector<int> result(n);
    stack<int> s;

    for (int i = n - 1; i >= 0; i--) {
        int current = nums[i];
        // They cannot be the "next greater" for the current number
        while (!s.empty() && s.top() <= current) {
            s.pop(); // Popping the elements from stack that are smaller than current
        }

        // If stack is empty then no greater element should exists
        if (s.empty()) {
            result[i] = -1;
        } 
        else {
            result[i] = s.top(); // The top of the stack is the next greater element
        }
        s.push(current);  // Push current number to stack for the numbers to the left

    }

    for (int val : result) {
        cout << val << " ";
    }
    cout << endl;
}

int main() {
    vector<int> nums = {4, 5, 2, 25};
    cout << "Next Greater Elements: ";
    nextGreaterElement(nums); 

    return 0;
}