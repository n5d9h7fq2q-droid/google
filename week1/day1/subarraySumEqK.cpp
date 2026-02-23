#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

//PREFIX SUM CONCEPT 
int subarraySumEqualsK(vector<int>& nums, int k) {
    unordered_map<int, int> mp;
    mp[0] = 1;              // prefix sum 0 ek baar pehle se

    int sum = 0;
    int count = 0;

    for (int i = 0; i < nums.size(); i++) {
        sum += nums[i];     // prefix sum

        if (mp.find(sum - k) != mp.end()) {
            count += mp[sum - k];
        }

        mp[sum]++;          // current sum ko store karo
    }

    return count;
}

int main() {
	vector<int> nums = {1,1,1};
	int k = 2;
	int ans = subarraySumEqualsK(nums , k);
	cout << ans << endl;
	return 0;
}
