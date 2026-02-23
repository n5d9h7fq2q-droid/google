#include <iostream>
#include <vector>
#include <string>
using namespace std;

int characterReplacement(string s, int k) {
    vector<int> freq(26, 0);
    int left = 0;
    int maxFreq = 0;
    int ans = 0;

    for (int right = 0; right < s.size(); right++) {
        freq[s[right] - 'A']++;
        maxFreq = max(maxFreq, freq[s[right] - 'A']);

        int windowSize = right - left + 1;
        int changesNeeded = windowSize - maxFreq;

        if (changesNeeded > k) {
            freq[s[left] - 'A']--;
            left++;
        }

        ans = max(ans, right - left + 1);
    }
    return ans;
}

int main() {
    string s = "AABABBA";
    int k = 1;
    cout << characterReplacement(s, k) << endl;
    return 0;
}
