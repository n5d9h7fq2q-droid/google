#include<iostream>
#include<vector>
using namespace std;
//use unordered_map if array is not sorted
//otherwise sort the array and so the below process

bool conatinsDup(vector<int> &nums) {
	for (int i = 0 ; i < nums.size(); i++) {
		if (nums[i] == nums[i+1]){
			return true;
		}	
	}
	return false;
}


int main() {
	vector<int> nums = {1,2,3,4};
	bool ans = conatinsDup(nums);
	(ans == 1) ? cout << "true" : cout << "false";
	cout << endl;
	return 0;
}
