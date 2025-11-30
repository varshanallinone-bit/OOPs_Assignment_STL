// Group Anagrams: Group together all words that are anagrams of each other using
// unordered map<std::string, std::vector<std::string>>.

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map>
using namespace std;

void groupAnagrams(vector<string>& strs) {
    unordered_map<string, vector<string>> groups; //creating unordered map (dictionary) to store the string
    for (string s : strs) {
        string key = s;
        // Sort the string to create a common key
        sort(key.begin(), key.end());        
        groups[key].push_back(s); // Add the original string to the list for this key
    }

    for (auto entry : groups) {
        cout << "Group: ";
        for (string word : entry.second) {
            cout << word << " ";
        }
        cout << endl;
    }
}

int main() {
    vector<string> words = {"eat", "tea", "tan", "ate", "nat", "bat"};
    groupAnagrams(words);

    return 0;
}