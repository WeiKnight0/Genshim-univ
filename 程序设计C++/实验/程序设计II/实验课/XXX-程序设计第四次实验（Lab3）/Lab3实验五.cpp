//XXX XXX XXX SEU
#include<iostream>
#include<string>
using namespace std;

class Date {
	int yy;//year
	int mm;//month
	int dd;//day
public:
	Date(int a = 2014, int b = 1, int c = 1) :yy(a),mm(b),dd(c){}
	void printDate() {
		cout << yy << '-' << mm << '-' << dd<<endl;
	}
	void setDate(Date t) {
		yy = t.yy;
		mm = t.mm;
		dd = t.dd;
	}
};

class FinalTest {
	string Name;
	Date TestDate;
public:
	FinalTest(string name_input = "Java", Date date_input = Date())
		:Name(name_input), TestDate(date_input)
	{}
	void print() {
		cout << "Title: " << Name<<endl<<"Test Date: ";
		TestDate.printDate();
	}
	void setDue(Date t) {
		TestDate.setDate(t);
	}
};

int main()
{
	FinalTest item1("C++ Test", Date(2014, 6, 2));
	item1.print();
	FinalTest item2("Java");
	item2.print();
	item2.setDue(Date(2014, 6, 10));
	item2.print();
}