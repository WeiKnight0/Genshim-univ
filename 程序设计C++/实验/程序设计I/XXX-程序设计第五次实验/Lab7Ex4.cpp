//XXXXXX
//Lab7Ex3
#include<iostream>
#include<iomanip>
#include<array>
using namespace std;
array<bool, 1000>a;
int main() {
	for (int i = 0; i < 1000; i++) {//initialize the array
		a[i] = 1;
	}
	for (int i = 2; i < 1000; i++) {
		if (a[i]) {
			for (int j = 2; j*i < 1000; j++) {
				a[j*i] = 0;
			}
		}
	}
	int k=1;//control the number of elements in each line
	for (int i = 2; i < 1000; i++) {
		if (a[i]) {
			if (k >= 1&&k<=7){//format controlled output
				cout << fixed << setw(3) << right << i << ' ';
				k++;
			}
			else {
				cout << fixed << setw(3) << right << i << endl;
				k = 1;
			}	
		}	
	}
	return 0;
}