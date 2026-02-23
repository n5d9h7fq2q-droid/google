#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

//SOLVED IN O(n) complexity

pair<int , int> twoSum(vector<int> &nums , int target) {
	int size = nums.size();
	vector<int> arr(size,0);
	for (int i = 0 ; i < size ; i++) {
		arr[i] = target - nums[i];
	}
	// 11,6,2,-2 arr
	// 2,7,11,15 nums
	
	for (int i = 0; i < size; i++) {
		if (arr[i] + nums[i] == target){
			return make_pair(arr[i] , nums[i]);
		}
	}
	return make_pair(-1,-1);

}


int main() {
	vector<int> nums = {3,3};
	int target = 6;

	//return a pair of indices
	pair<int , int> ans = twoSum(nums , target);
	int first_index = 0;
	int second_index = 0;
	for (int i = 0 ; i < nums.size(); i++) {
		if (nums[i] == ans.first && nums[i] != 0) {
			first_index = i;
			nums[i] = 0;

		} else if (nums[i] == ans.second) {
			second_index = i;
		}
	}
	cout << "{" << first_index << "," << second_index << "}" << endl;
	return 0;
}
