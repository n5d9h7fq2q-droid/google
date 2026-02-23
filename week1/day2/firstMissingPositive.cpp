#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> arr = {0, 1, 2};
    sort(arr.begin(), arr.end());

    int expected = 1;

    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] < expected) {
            continue; // ignore negatives, zero, duplicates
        }
        if (arr[i] == expected) {
            expected++; // next number expected
        }
        else if (arr[i] > expected) {
            cout << expected << endl;
            return 0;
        }
    }

    cout << expected << endl;
    return 0;
}
