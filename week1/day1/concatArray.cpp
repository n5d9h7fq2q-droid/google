#include<iostream>
#include<vector>
using namespace std;

vector<int> concatArrays(vector<int> &nums) {
	int size = nums.size();
	int size2 = size*2;
	vector<int> arr(size2, 0);	
	for (int i = 0; i <= nums.size()-1; i++) {
		arr[i] = nums[i];
		arr[i+size] = nums[i];
	}
	return arr;
}

int main() {
	vector<int> nums = {1,4,2,1};
	vector<int> ans = concatArrays(nums);
	for (int i = 0 ; i < ans.size(); i++) {
		cout << ans[i] << " ";
	}
	cout << endl;
	return 0;
}
