//XXXXXX
//Lab7Ex1
#include<iostream>
#include<array>
using namespace std;
array<int, 20>arr;//define an array
//int arr[3];
int main() {
	cout << "Enter 20 integers between 10 and 100\n";
	int x;
	//cin >> x;
	//arr[0] = x;
	for (int i = 0; i < 20; i++) {
		//cout << i << "I" << endl;
		cin >> x;
		if (x < 10 || x>100) {//check if it is a valid number
			cout << "Invalid Number." << endl;
			i--;
			//cout << i << "I" << endl;
			continue;
		}
		if (i == 0) {
			arr[i] = x;//the first element of the array
		}
		for (int j = 0; j < i; j++) {
			if (arr[j] == x) {//check if duplicate
				cout << "Duplicate Number." << endl;
				//arr[i] = 0;
				break;
			}
			else
				//cout << "OK\n";
				arr[i] = x;
			
		}
		//cout << arr[i] <<" ** "<<i<<"J";
	}
	cout << "\nThe nonduplicate values are: \n";
	for (int i = 0; i<20; i++) {
		if (arr[i] != 0) {
			if (i == 0)//format controlled output
				cout << arr[i];
			else
				cout << ' ' << arr[i];
		}
		else
			continue;
	}
	return 0;
}