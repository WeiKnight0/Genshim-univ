//XXX
//#include<iostream>
//using std::cout;
//using std::endl;
////给定一个字符串s，找到s中最长的回文字串。回文串就是正着读和反着读都一样的字符串。
//
//int ExpandAroundCenterOdd(const char* str, int length,int& LENGTH_storage) {
//	//使用中心扩展法，返回左端（奇数）
//	int theLeft = -1; int maxLength=0;
//	for (int i = 0; i < length; i++) {
//		int left = i, right = i;
//		while (left-1 >= 0 && right+1 < length&&str[left-1] == str[right+1]) {
//			left--;
//			right++;
//		}
//		if (left == right)
//			continue;
//		if (maxLength < right - left) {
//			theLeft = left;
//			maxLength = right-left;
//		}
//	}
//	LENGTH_storage = maxLength;
//	return theLeft;
//}
//
//int ExpandAroundCenterEven(const char* str, int length, int& LENGTH_storage) {
//	int theLeft = -1;
//	int maxLength = 0;
//	for (int i = 0; i < length; i++) {
//		int left = i, right = i + 1;
//		while (left-1 >= 0 && right+1 < length&&str[left-1] == str[right+1]) {
//			left--;
//			right++;
//		}
//		if (left == right - 1)
//			continue;
//		if (maxLength < right - left + 1) {
//			theLeft = left;
//			maxLength = right - left+1;
//		}
//	}
//	LENGTH_storage = maxLength;
//	return theLeft;
//}
//
//int main() {
//	const char* str = "abbbbbbbbaccdacccccad";
//	int LengthOdd, LengthEven;
//	int leftOdd = ExpandAroundCenterOdd(str, 21, LengthOdd);
//	int leftEven = ExpandAroundCenterEven(str, 21, LengthEven);
//	int length = LengthOdd > LengthEven ? LengthOdd : LengthEven;
//	int left= LengthOdd > LengthEven ? leftOdd : leftEven;
//	cout << "最长的回文：";
//	for (int i = left; i < left + length; i++) {
//		cout << str[i];
//	}
//}
