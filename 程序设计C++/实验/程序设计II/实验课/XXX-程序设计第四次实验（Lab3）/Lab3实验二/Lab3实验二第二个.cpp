//XXXXXX
//此程序经过修改可以编译
#include<iostream>
using namespace std;

class MyBase31 {
public:
	int a, b, c;//必须使用public，否则无法访问a.a等
	MyBase31() { cout << "dft\n"; };
	MyBase31(int x, int y, int z) :a(x), b(y), c(z)
	{
		cout << "…BaseClass31 Object is created!" << endl;
		cout << a << " " << b << " " << c << endl;
	}
	~MyBase31() { cout << "…BaseClass31 Object is destroyed!" << endl; }
};
class MyDerived1:public MyBase31 {
	MyBase31 a;
	int c;
public:
	MyDerived1(int x) : c(x), MyBase31(x, 8, 9)
	{
		cout << "…Base Object has been created!" << endl;
		cout << "…Member Object has been created! " << a.a << " " << a.b << " "
			<< a.c << endl;
		cout << "…Derived Object is created! " << c << endl;
	}
};
int main()
{
	MyDerived1 b(88);
	/*
		分析结果：
		创造b之前先创造组合的成员类，即a，调用了构造函数，故输出"…BaseClass31 Object is created!" 
		a依次输出a的数据成员a b c
		然后调用基类的构造函数初始化派生类
		然后调用派生类的构造函数，故输出"…Base Object has been created!"
		再输出"…Member Object has been created! "和a的a b c
		最后输出"…Derived Object is created! "和c（值为88）

		析构时，先调用派生类的构造函数，再调用基类的构造函数，最后调用成员类（组合）的析构函数
		故输出"…BaseClass31 Object is destroyed!"和"…BaseClass31 Object is destroyed!"

	*/
}
		