#include <bits/stdc++.h>
using namespace std;

string minWindow(string source, string target) {
    if (target.size() > source.size()) return "";

    // Frequency of required characters from target
    unordered_map<char, int> requiredCount;
    for (char ch : target) {
        requiredCount[ch]++;
    }

    int requiredUniqueChars = requiredCount.size(); // how many unique chars needed
    int satisfiedChars = 0;                          // how many chars are satisfied in window

    // Current window character frequencies
    unordered_map<char, int> windowCount;

    int windowStart = 0;
    int windowEnd = 0;

    int minWindowLength = INT_MAX;
    int minWindowStart = 0;

    while (windowEnd < source.size()) {
        char currentChar = source[windowEnd];
        windowCount[currentChar]++;

        // If current character meets required frequency
        if (requiredCount.count(currentChar) &&
            windowCount[currentChar] == requiredCount[currentChar]) {
            satisfiedChars++;
        }

        // Try to shrink window while it remains valid
        while (windowStart <= windowEnd &&
               satisfiedChars == requiredUniqueChars) {

            int currentWindowSize = windowEnd - windowStart + 1;
            if (currentWindowSize < minWindowLength) {
                minWindowLength = currentWindowSize;
                minWindowStart = windowStart;
            }

            char leftChar = source[windowStart];
            windowCount[leftChar]--;

            if (requiredCount.count(leftChar) &&
                windowCount[leftChar] < requiredCount[leftChar]) {
                satisfiedChars--;
            }

            windowStart++;
        }

        windowEnd++;
    }

    return minWindowLength == INT_MAX
           ? ""
           : source.substr(minWindowStart, minWindowLength);
}

int main() {
    string source = "ADOBECODEBANC";
    string target = "ABC";

    cout << minWindow(source, target) << endl; // BANC
    return 0;
}
