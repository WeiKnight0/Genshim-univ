#include<iostream>
using namespace std;

int FindSpecial(int nums[], int n) {
	int* premax = new int[n];
	int* postmin = new int[n];
	premax[0] = nums[0];
	for (int i = 1; i < n; i++) {
		if (nums[i] > premax[i - 1]) premax[i] = nums[i];
		else premax[i] = premax[i - 1];
	}
	postmin[n - 1] = nums[n - 1];
	for (int i = n - 2; i >= 0; i--) {
		if (nums[i] < postmin[i + 1]) postmin[i] = nums[i];
		else postmin[i] = postmin[i + 1];
	}
	int result=-1;
	for (int i = 1; i < n - 1; i++) {
		if(nums[i]>premax[i-1]&&nums[i]<postmin[i+1]){
			result = nums[i];
			break;
		}
	}
	delete[] premax; delete[] postmin;
	return result;
}

int main() {
	int nums[] = { 5,3,7,6,10,13,11,15 };
	cout << FindSpecial(nums, 8);
}