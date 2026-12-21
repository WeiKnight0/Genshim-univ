//XXXXXX
//此程序经过修改
//分析见main函数注释
#include<iostream>
using namespace std;

class MyBase {
protected:
	int x;
	int y;
public:
	MyBase(int a) :x(a) {};
	int getX() { cout << "Bx" << endl; return x; }
	int getY() { cout << "By" << endl; return y; }
};

class MyDerived : public MyBase {
	int y;
public:
	MyDerived(int a) :y(a), MyBase(a + 4) {};
	int getY() { cout << "Dy" << endl; return y; }
	MyDerived& operator=(MyBase&y) {
		this->MyBase::y= y.getY();
		this->x = y.getX();
		return *this;
	}
};

int main()
{
	//分析见注释
	MyBase a(2), *p = &a;
	MyDerived b(4), *q = &b;
	MyBase &c = a;
	MyBase &d = b;
	cout << a.getX() << " " << p->getX() << endl;
	cout << b.getY() << " " << q->getY() << b.getX() << " " << q->getX() << endl;
	//b.getY()和q->getY()输出的是MyDerived的y，b.getX()和q->getX() 输出的是MyBase中的x
	a = b;//可以将派生类赋值给基类
	cout << a.getX() << " " << a.getY() << endl;
	//a的y未初始化
	p = q;
	cout << p->getX() << " " << p->getY() << endl;
	//a的y未初始化
	cout << c.getX() << " " << d.getX() << " " << d.getY() << endl;
	//d是MyBase型的引用，d.getX()输出b的MyBase的x值；d.getY()输出b的MyBase的y值，是未定义的值
	b = a;//重载的赋值运算符，不会改变b的MyDerived的y值
	cout << b.getX() << " " << b.getY() << endl;
	//b.getX()输出赋值的x即8，b.getY()未发生变化输出4
}
