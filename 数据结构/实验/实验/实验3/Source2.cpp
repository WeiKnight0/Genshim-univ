//XXX
#include <iostream>
#include <vector>
#include <unordered_map>
#include <stack>
using namespace std;

//333
vector<int> FindBigger(int nums1[],int nums1_length,int nums2[],int nums2_length) {
	unordered_map<int, int> map; 
	stack<int> s;
	for (int i = 0; i < nums2_length;i++) {
		int num = nums2[i];
		while (!s.empty() && s.top() < num) {
			map[s.top()] = num;
			s.pop();
		}
		s.push(num); 
	}

	while (!s.empty()) {
		map[s.top()] = -1; 
		s.pop();
	}

	vector<int> result;
	for (int i = 0; i < nums1_length;i++) {
		result.push_back(map[nums1[i]]);
	}

	return result;
}

int main() {
	int nums1[] = { 8,3, 10};
	int nums2[]= {1,2,8,10,3,9};
	vector<int> result = FindBigger(nums1,3,nums2,6);
	for (auto i : result) {
		cout << i << endl;
	}
	return 0;
}