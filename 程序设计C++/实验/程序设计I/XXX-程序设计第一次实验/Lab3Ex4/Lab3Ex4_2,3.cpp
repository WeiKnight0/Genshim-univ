
//3.估算出数学常量e的值，要求能够提示用户确定想要的e的精度（即累加求和的项数）；*/
////XXX SEU
//#define _CRT_SECURE_NO_WARNINGS 1 //防止scanf函数报错
//#include<cstdio>
//using namespace std;
//int fac(int x) {
//	int a = 1;
//	if ((x == 1) || (x == 0)) {
//		return 1;
//	}
//	else {
//		while (x != 1) {
//			a *= x;
//			x--;
//		}
//	}
//	return a;
//}
//int main(){
//	int y;
//	printf("Please enter the precision you want: ");
//	scanf("%d", &y);
//	double _e=0;
//	for (int i = 0; i <= y-1; i++) {
//		_e += (double)1 / (double)fac(i);
//	}
//	printf("%lf", _e);
//	return 0;
//}