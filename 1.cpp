// Two Sum using Hashing: Given a vector of integers and a target, find all unique pairs
// whose sum equals the target using unordered map.

#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

void twoSum(vector<int>& nums, int target) {
    // Initialising the map to store the number and its index
    unordered_map<int, int> seen;

    for (int i = 0; i < nums.size(); i++) { //Iterating
        int current = nums[i];
        int complement = target - current;

        // Checking if the the other number is already in the map
        if (seen.find(complement) != seen.end()) {
            cout << "Pair found: (" << complement << ", " << current << ")" << endl;
            return; 
        }
        //If it is not found then add the current number and its index to the map
        seen[current] = i;
    }
    cout << "No pair found." << endl;
}

int main() {
    vector<int> nums = {2, 7, 11, 15};
    int target = 9;
    cout << "Target: " << target << endl;
    twoSum(nums, target);

    return 0;
}