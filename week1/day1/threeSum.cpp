#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
vector<vector<int>> threeSum(vector<int> &nums) {
	vector<vector<int>> ans;
	// i != j , i != k , j != k
	sort(nums.begin(), nums.end());
	// {-4,-1,-1,0,1,2}
	int n = nums.size();
	for (int i = 0; i < n; i++) {
        	if (i > 0 && nums[i] == nums[i - 1]) 
            		continue; // skip duplicate i

        	int l = i + 1, r = n - 1;

        	while (l < r) {
            		int sum = nums[i] + nums[l] + nums[r];

            		if (sum == 0) {
                		ans.push_back({nums[i], nums[l], nums[r]});
               			l++;
                		r--;
				//to pass over the duplicates
                		while (l < r && nums[l] == nums[l - 1]) l++;
                		while (l < r && nums[r] == nums[r + 1]) r--;
            		}
            		else if (sum < 0) {
                		l++;
            		}
            		else {
                		r--;
            		}
    		}
    	}
	return ans;
}


int main() {
	vector<int> nums = {-1,0,1,2,-1,-4};

	//find 3 nums such that their sum is 0. find all such triplets
	vector<vector<int>> ans = threeSum(nums);
	for (int i = 0; i < ans.size(); i++) {
		for(int j = 0; j < ans[0].size(); j++) {
			cout << ans[i][j] << " " ;
		}
		cout << endl;
	}
	return 0;
}
