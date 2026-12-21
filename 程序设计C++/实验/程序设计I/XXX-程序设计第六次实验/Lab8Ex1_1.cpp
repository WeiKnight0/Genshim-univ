//XXX XXX
#include <iostream>
using namespace std;
void main()
{

	int a[] = { 1,3,5,7,9 };
	int *p[] = { a,a + 1,a + 2,a + 3,a + 4 };
	int *p1 = a;
	cout << "Test 1:-------------------------------" << endl;
	cout << a[4] << "\t" << *(a + 2) << "\t" << *p[1] << **(p + 1) << "\t" << **(p + 1) + a[2] << "\t"
		<< *(p + 4) - *(p + 0) << "\t" << *(a + 3) % a[4] << endl;

	cout << "Test 2:-------------------------------" << endl;
	cout << *(++p1) << "\t" << *(p1 + 2) << "\t" << endl;

	cout << "Test 3:-------------------------------" << endl;
	cout << sizeof(p1) << "\t" << sizeof(*p1) << "\t" << &p1 << "\t" << *p1 << endl;

	cout << "结果分析：";
	cout << "\nTest 1 analysis\n==表示等于号\na[4]==9\n*(a+2)==a[3]==5\n*p[1]==*(a+1)==3\n**(p+1)==*(a+1)==3\n**(p + 1) + a[2]==3+5==8 \n";
	cout << "*(p + 4) - *(p + 0)==a+4与a地址之间相隔的元素个数==4\n*(a + 3) % a[4]==7%9==7\n";
	cout << "\n Test 2 analysis\n*(++p1)==a[1]==3\n*(p1+2)==a[3]==7\n";
	cout << "\nTest 3 analysis\nsizeof(p1)==4个字节\nsizeof(*p1)==sizeof(*a[1])==4个字节\n&p1表示p1的地址\n*p1==a[1]==3, 因为之前++p1了";
}