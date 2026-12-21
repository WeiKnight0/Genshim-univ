//XXXXXX
//Lab7Ex3-进一步思考
#include <iostream>
#include <iomanip>
#include <array>
using namespace std;
bool check(int b[],int);
int main()
{
	const int arraySize = 10;
	//array<int, arraySize> a = { 2, 6, 4, 8, 10, 12, 89, 68, 45, 37 };//initial array
	int a[arraySize] = { 2, 6, 4, 8, 10, 12, 89, 68, 45, 37 };
	cout << "Data items in original order\n";
	for (int i = 0; i < 10; i++) {//gradually output the elements of the array
		if (i == 0)
			cout << a[i];
		else
			cout << ' ' << a[i];
	}
	cout << "\nData items in ascending order\n";
	for (int i = 9; i >= 1; i--) {//Bubble Sort need N-1 times of circulation
		if (check(a, arraySize))//check if correct order
			break;
		for (int j = 0; j < i; j++) {
			if (a[j] > a[j + 1]) {//swap when the former is bigger than the latter
				int temp = a[j];
				a[j] = a[j + 1];
				a[j + 1] = temp;
			}
		}
	}
	for (int i = 0; i < 10; i++) {//output
		if (i == 0)
			cout << a[i];
		else
			cout << ' ' << a[i];
	}
	return 0;
}
bool check(int b[],int n) {
	//int n = sizeof(b);
	for (int i = 0; i < n-1; i++) {
		if (b[i] > b[i + 1])
			return 0;
	}
	return 1;
}