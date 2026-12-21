//XXX XXX XXX SEU
//用private继承从MyBase3创建一个派生类并分析输出结果
//此程序不可编译，将分析原因
#include<iostream>
using namespace std;

class MyBase3 {
	int x;
	void fun1() { cout << "MyBase3-- - fun1()" << endl; }
protected:
	int y;
	void fun2() { cout << "MyBase3-- - fun2()" << endl; }
public:
	int z;
	MyBase3() { x = 0; y = 0; z = 0; }
	//此处的缺省构造函数为后来添加的
	MyBase3(int a, int b, int c) { x = a; y = b; z = c; }
	int getX() { cout << "MyBase3-- - x:" << endl; return x; }
	int getY() { cout << "MyBase3-- - y:" << endl; return y; }
	int getZ() { cout << "MyBase3-- - z:" << endl; return z; }
	void fun3() { cout << "MyBase3-- - fun3()" << endl; }
};

class MyDerived2 : private MyBase3 {	int p;
public:
	MyDerived2() {}
	//MyDerived2的缺省构造函数为后来添加的
	MyDerived2(int a) : p(a) {}
		int getP() { cout << "MyDerived-- - p:" << endl; return p; }	int disply()
	{
		cout << p << " " << x << " " << y << " " << z << " " << endl;		//x是private数据成员，在继承中不可访问，y是protected成员，z是public成员，均可访问			fun1(); fun2(); fun3() ;
		//func1是private成员函数，不可访问，func2是protected成员函数，z是public成员函数，可以访问
	}
};
class MyDerived21 : public MyDerived2{	int p;
public:
	MyDerived21(int a) : p(a) {}
	//原代码缺失MyDerived2的缺省构造函数
	int getP() { cout << "MyDerived21---p:" << endl; return p; }int disply1()
{
	cout << p << " " << x << " " << y << " " << z << " " << endl;	//由继承关系x是MyBase3的private数据成员，y是protected成员；z是MyDerived2的  private  成员，在继承中均不可访问}
};int main(){
	MyDerived2 a(3);	MyDerived21 b(6);	a.disply();	cout << a.x << " " << a.p << " " << a.y << " " << a.z << endl;
	//x是private，y是protected，z是private在类的外部均不可访问
	//p是派生类中的private数据成员，在类的外部不可访问
	cout << a.getX() << " " << a.getP() << " " << a.getY() << " " << a.getZ() <<		endl;
	//getX，getY，getZ均为private，不可访问
	//getP是public，可以访问
	b.disply1();
}