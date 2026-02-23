#include <iostream>
#include <unordered_set>
#include <string>

using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> st;
        int left = 0;
        int maxLength = 0;

        for (int right = 0; right < s.length(); right++) {
            
            while (st.find(s[right]) != st.end()) {
                st.erase(s[left]);
                left++;
            }

            st.insert(s[right]);
            maxLength = max(maxLength, right - left + 1);
        }

        return maxLength;
    }
};

int main() {
    Solution obj;

    string input;
    cout << "Enter a string: ";
    cin >> input;

    int result = obj.lengthOfLongestSubstring(input);

    cout << "Length of longest substring without repeating characters: " 
         << result << endl;

    return 0;
}
