//XXX XXX Lab8Ex2
//首先，声明一个 3*5 的二维数组。然后，将其转置，并基于指针操作将结果输出。
#include<iostream>
using namespace std;
int arr[3][5] = { 1,2,3,4,5,6,7,8,9,10,11,12,13,14,15 };//define an array
int arrT[5][3];
int main() {
	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < 5; j++) {
			arrT[j][i] = arr[i][j];//transposition
		}
	}
	int* p = NULL;//Empty pointer
	cout << "Transposed matrix:\n";
	for (int i = 0; i < 5; i++) {
		p = arrT[i];
		for (int j = 0; j < 3; j++) {
			cout << *p;
			if (j == 2)
				cout << '\n';
			else
				cout << ' ';
			p++;
		}
	}
	return 0;
}
