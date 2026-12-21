//XXX XXX XXX SEU
#include<iostream>
#include<fstream>
#include"IP.h"
#include<ctime>
using namespace std;

int main() {
	ofstream output("record.txt", ios::out);
	if (!output) {
		return 0;
	}
	srand(static_cast<unsigned>(time(NULL)));

	IPv4 iparray[100];
	//bubble sort
	for (int j = 99;j>=0; j--) {
		for (int i = 0; i < j; i++) {
				if (iparray[i+1] < iparray[i]) {
					IPv4 temp;
					temp= iparray[i];
					iparray[i] = iparray[i + 1];
					iparray[i + 1] = temp;
				}
			}
	}
	for (int k = 0; k <=99; k++) {
		output << iparray[k];
	}
	output.close();
	cout << "Successfully Write IP Addresses to \"record.txt\"\n";

	IPv4 iparray1[100];
	ifstream input("record.txt", ios::in);
	if (!input) {
		cout << "OPEN FAILED!";
		exit(1);
	}
	for (int k = 0; k <= 99; k++) {
		input >> iparray1[k];
	}
	input.close();
	int A=0, B=0, C=0, D=0,E=0;
	for (int k = 0; k <= 99; k++) {
		switch (iparray1[k].check()){
		case 1:
			A++;
			break;
		case 2:
			B++;
			break;
		case 3:
			C++; break;
		case 4:
			D++; break;
		case 5:
			E++; break;
		}
	}

	cout << "Number of class A addresses: " << A;
	cout << "\nNumber of class B addresses: " << B;
	cout << "\nNumber of class C addresses: " << C;
	cout << "\nNumber of class D addresses: " << D;
	cout << "\nNumber of class E addresses: " << E;
}