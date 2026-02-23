#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int main() {
	vector<int> prices = {7,6,4,3,1};
	int size = prices.size();
	//find min
	//find max
	//check if max comes after min
	//if not find the next max
	//substract and give ans
	
	int mini = INT_MAX;
	int maxi = INT_MIN;
	pair<int , int> pair2;

	for (int i = 0 ; i < size; i++){
		if (prices[i] < mini){
			mini = prices[i];
			pair2 = make_pair(i , mini);
		}
	}
	//mini = 1;
	//(1,1)
	int start = pair2.first;
	for (int i = start ; i < size; i++){
		if(prices[i] > maxi){
			maxi = prices[i];
		}
	}
	if (maxi == INT_MIN) {
		cout << "0" << endl;
	}
	cout << maxi - pair2.second << endl;
	return 0;	
}
