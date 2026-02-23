#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> nums1 = {1, 2};
    vector<int> nums2 = {3, 4};

    int size1 = nums1.size();
    int size2 = nums2.size();
    int merged_size = size1 + size2;

    vector<int> ans(merged_size);

    // merge arrays
    for (int i = 0; i < size1; i++) {
        ans[i] = nums1[i];
    }
    for (int j = 0; j < size2; j++) {
        ans[size1 + j] = nums2[j];
    }

    sort(ans.begin(), ans.end());

    double median;
    if (merged_size % 2 == 0) {
        // even
        int mid = merged_size / 2;
        median = (ans[mid - 1] + ans[mid]) / 2.0;
    } else {
        // odd
        median = ans[merged_size / 2];
    }

    cout << median << endl;
    return 0;
}
