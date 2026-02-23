#include<iostream>
using namespace std;

int main() {
	string s = "code";
	//diff bw adjacent values
	//o-c + d-o + e-d
	int sum = 0;
	for (int i = 1; i <= s.length()-1; i++) {
		sum = sum + abs(s[i] - s[i-1]);
	}
	cout << sum << endl;
	return 0;
}
