//XXXXXX
//Lab7Ex2
#include<iostream>
#include<cmath>
#include<ctime>
#include<array>
#include<iomanip>
using namespace std;
array<double, 13>tot;
int main() {
	srand(static_cast<unsigned int>(time(NULL)));//set seed
	int a, b;
	for (int i = 0; i <= 36000; i++) {
		a = rand() % 6+1;
		b = rand() % 6 + 1;
		tot[a + b] += 1;
	}
	cout << fixed << right << setw(10) << "Sum" << '\t' << "Total" << "\t" << "Expected" << "\t" << "Actual\n";
	for (int i = 2; i <= 12; i++) {//print
		cout << fixed << right << setw(10) << i << "\t" << setw(10) <<(int)tot[i] << "\t";
		cout<< right << setw(10)<<setprecision(3) << 1.0 / 36.0 * (6 - abs(7 - i)) * 100 << "%\t" << right << setw(10)<< tot[i] / 36000 * 100 << '%' << endl;
	}
}