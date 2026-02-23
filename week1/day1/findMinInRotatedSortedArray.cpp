#include <iostream>
#include <vector>
using namespace std;

int findMin(vector<int>& nums) {
    int low = 0, high = nums.size() - 1;

    while (low < high) {
        int mid = low + (high - low) / 2;

        // If mid element is greater than rightmost,
        // minimum lies in right half
        if (nums[mid] > nums[high]) {
            low = mid + 1;
        }
        // Else minimum lies in left half (including mid)
        else {
            high = mid;
        }
    }
    return nums[low];
}

int main() {
    vector<int> nums = {4,5,6,7,0,1,2};
    cout << findMin(nums) << endl;
    return 0;
}
