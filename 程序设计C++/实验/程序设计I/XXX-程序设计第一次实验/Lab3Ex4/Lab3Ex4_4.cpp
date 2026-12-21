//XXX SEU
#define _CRT_SECURE_NO_WARNINGS 1 //防止scanf函数报错
#include<cstdio>
using namespace std;
double xfac(int m,int x) {
	int a = 1;
	if ((m == 1) || (m == 0)) {
		return (double)x/1.0;
	}
	else {
		while (m != 1) {
			a *= m;
			m--;
		}
	}
	return (double)x/(double)a;
}
int main() {
	int y,q;
	printf("Please enter the precision you want: ");
	scanf("%d", &y);
	printf("Please enter the exponential of e^x: ");
	scanf("%d", &q);
	double _e = 1;
	for (int i = 0; i <= y-2; i++) {
		_e += xfac(i+1,q);
	}
	
	
	printf("%lf", _e);
	return 0;
}