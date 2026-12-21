//XXX
#include<iostream>
#include<time.h>
using std::cout;

//1


//2
void Reverse(int* nums, int n) {
	int left = 0, right = n - 1;
	while (left < right) {
		std::swap(nums[left], nums[right]);
		left++;
		right--;
	}
}

//3

