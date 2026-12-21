//XXX-XXX
#include<iostream>
using namespace std;
class MyBase31 {
	int a, b, c;
public:
	MyBase31(int x, int y, int z) :a(x), b(y), c(z)
	{
		cout << "…BaseClass31 Object is created!" << endl;
		cout << a << " " << b << " " << c << endl;
	}
	~MyBase31() { cout << "…BaseClass31 Object is destroyed!" << endl; }
};
class MyBase32 {
	int a, b, c;
public:
	MyBase32(int x, int y, int z)
	{
		cout << "…BaseClass32 Object is created!" << endl;
		cout << a << " " << b << " " << c << endl;
		a = x, b = y, c = z;
		cout << a << " " << b << " " << c << endl;
	}
	~MyBase32() { cout << "…BaseClass32 Object is destroyed!" << endl; }
};

//main
int main()
{
	MyBase31 a(1, 2, 3);
	MyBase32 b(4, 5, 6);

	//Analyse
	cout << "\n分析结果：\n";
	cout << "MyBase31使用初始化列表初始化数据成员，在构造函数函数体执行之前就已经完成初始化。\n";
	cout << "MyBase32在函数体内部执行数据成员的赋值，在第一次输出a,b,c的时候a,b,c还未赋值。\n\n";
}