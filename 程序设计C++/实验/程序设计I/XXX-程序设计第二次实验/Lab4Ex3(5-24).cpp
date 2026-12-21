//XXX XXX
//Lab4Ex3 5.24 version
#include<iostream>
using namespace std;
int main() {
	int n;
	cout << "Please enter a odd number between 1 and 19:\n";
	cin >> n;//输入行数
	do {
		if (n % 2 == 0) {
			cout << "Please enter a odd number!\n";
			cin >> n;
		}
		else {
			if (n < 1 || n>19) {
				cout << "Please enter a odd number between 1 and 19!\n";
				cin >> n;
			}
			else
				break;
		}
	} while (1);//确保输入的正确性
	for (int i = 0; i < (n+1)/2; i++) {
		for (int j = 0; j <= 2 * n - 1; j++) {//循环（一行内）
			if (j < n-2*i || j>n+i*2) {//判断空缺处
				cout << ' ';
			}
			else {
				if (j % 2 == 1)
					cout << '*';//奇数输出*
				else
					cout << ' ';//偶数输出空格
			}
		}
		cout << endl;
	}
	for (int i = (n-3)/2; i >=0; i--) {
		for (int j = 0; j <= 2 * n - 1; j++) {
			if (j < n - 2 * i || j>n + i * 2) {
				cout << ' ';
			}
			else {
				if (j % 2 == 1)
					cout << '*';
				else
					cout << ' ';
			}
		}
		cout << endl;
	}
}
