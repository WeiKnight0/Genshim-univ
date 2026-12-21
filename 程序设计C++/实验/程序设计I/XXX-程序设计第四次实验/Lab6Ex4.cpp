//XXXXXX
#include<iostream>
#include<string>
using namespace std;
//int x, y, z;
template<typename T>//函数模板1
int TwoSmallest(T a, T b, T c,T &s1,T &s2) {
	/*int temp;
	if (b < s1)
		s1 = b;
	if (c < s1)
		s1 = c;
	if (a > s1 && a <= s2)
		s2 = a;
	if (c > s1 && c <= s2)
		s2 = c;
	cout << s1 <<' '<< s2 << "!!!" << endl;*/
	T temp;
	if (b < a) {//冒泡排序，比较大小
		temp = a;
		a = b;
		b = temp;
	}
	if (c < b) {
		temp = c;
		c = b;
		b = temp;
	}
	if (b < a) {
		temp = a;
		a = b;
		b = temp;
	}
	s1 = a;//a是最小的
	if (b != a)
		s2 = b;//b是第二小的
	else
		s2 = c;//c是第二小的
	if (s1 != s2) {//返回个数
		return 2;
	}
	else
		return 1;
}
template<typename T>//函数模板2
void ShowTwoSmallest(int smallnum, T s1, T s2) {//ssmallnum是TwoSmallest
	if (smallnum == 1) {//输出一个
		cout << "The smallest number: " << s1;
	}
	else if (smallnum == 2) {//输出两个
		cout << "The smallest number : " << s1<<endl;
		cout << "The second smallest number : " << s2 << endl;
	}
}
int main() {
	while (1) {//无限循环直至输入0退出
		cout << "******************\n";
		cout << "   1.  int\n";
		cout << "   2.  double\n";
		cout << "   3.  char\n";
		cout << "   4.  string\n";
		cout << "   0.  exit\n";
		cout << "******************\n";
		cout << "Inout choice: ";//格式
		int m;
		cin >> m;//输入
		switch (m) {
		case 1: {
			int x, y, z;
			cout << "Integer1: "; cin >> x;
			cout << "Integer2: "; cin >> y;
			cout << "Integer3: "; cin >> z;
			int num = TwoSmallest(x, y, z, x, y);
			ShowTwoSmallest(num, x, y);
			cout << endl << endl;
			break;
		}
		case 2: {
			double x, y, z;
			cout << "Double1: "; cin >> x;
			cout << "Double2: "; cin >> y;
			cout << "Double3: "; cin >> z;
			int num = TwoSmallest(x, y, z, x, y);
			ShowTwoSmallest(num, x, y);
			cout << endl << endl;
			break;
		}
		case 3: {
			char x, y, z;
			cout << "Character1: "; cin >> x;
			cout << "Character2: "; cin >> y;
			cout << "Character3: "; cin >> z;
			int num = TwoSmallest(x, y, z, x, y);
			ShowTwoSmallest(num, x, y);
			cout << endl << endl;
			break;
		}
		case 4: {
			string x, y, z;
			cout << "String1: "; cin >> x;
			cout << "String2: "; cin >> y;
			cout << "String3: "; cin >> z;
			int num = TwoSmallest(x, y, z, x, y);
			ShowTwoSmallest(num, x, y);
			cout << endl << endl;
			break;
		}
		case 0:
			return 0;
		default:
			cout << endl << endl;//其他，重新输入
		}
	}
	return 0;
}