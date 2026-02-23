#include<iostream>
#include<unordered_map>
using namespace std;

int main() {
	string s = "jar";
	string t = "jam";
	int flag = 0;
	unordered_map<char , int> map;
	if (s.length() != t.length()) {
		flag++;
	}
	for (int i = 0; i < s.length() ; i++) {
		map[s[i]]++;
	}
	for(int i = 0 ; i < t.length() ; i++) {
		map[t[i]]--;
	}
	for (auto x : map){
		if (x.second != 0){
			flag++;
		}
	}
	flag == 0 ? cout << "anagrams" : cout << "not anagrams";
	cout << endl;
	return 0;
}
