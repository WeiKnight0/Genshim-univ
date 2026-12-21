/*Ex1(p75--3.11)
问题描述：
按如下要求修改GradeBook类（参见教材图3.11-图3.12）:
a)包括第二个string数据成员，它表示授课教师的名字。
b)提供一个可以改变教师姓名的set函数，以及一个可以得到该名字的get函数。
c)修改构造函数，它指定了两个形参：一个针对课程名称，另一个针对教师姓名。
d)修改成员函数displayMessage，使得它首先输出欢迎信息和课程名称，然后输出“This course is presented by: ”，后跟教师姓名。
在测试函数中使用修改过的类，展示类的新功能。
输出样例：
Welcome to the grade book for
CS101 Introduction to C++ Programming!
This course is presented by: Sam Smith
Changing instructor name to Judy Jones
Welcome to the grade book for
CS101 Introduction to C++ Programming!
This course is presented by: Judy Jones
*/
//XXX SEU
//#define _CRT_SECURE_NO_WARNINGS 1 //Avoid scanf() error


#include<string>
#include<iostream>
using namespace std;

class GradeBook
{
public:
	explicit GradeBook(string nameofcourse, string nameofteacher) {
		CourseName = nameofcourse;
		TeacherName = nameofteacher;
	}
	void setCourseName(string name) {
		CourseName = name;
	}
	string getCourseName() {
		return CourseName;
	}
	void setTeacherName(string name) {
		TeacherName = name;
	}
	string getTeacherName() {
		return TeacherName;
	}
	void displayMessage() {
		cout << "Welcome to the grade book for\n";
		cout << CourseName << endl;
		cout << "This course is presented by: ";
		cout << TeacherName << endl;
	}
private:
	string CourseName;
	string TeacherName;
};

int main(){
	GradeBook gradebook1("CS101 Introduction to C++ Programming!", "Sam Smith");
	gradebook1.displayMessage();
	string name1;
	cout << "Changing instructor name to ";
	getline(cin, name1);
	gradebook1.setTeacherName(name1);
	gradebook1.displayMessage();
	return 0;
}