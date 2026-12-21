//XXXXXX Lab8Ex4
//写一个函数paren_check( )来检查一个数学表达式中的小括号。从该数学表达式的第一个字符扫描到最后一个，如果满足条件“右括号的数量等于左括号的数量”，则paren_check( )返回1，否则返回0。
//例如, 给定表达式((a + 1)*b / (c + d)), paren_check() 将返回1。
//相对的，给定表达式((a)+1)*b / )c + d)), paren_check() 将返回0。
//使用一个字符数组来保存数学表达式。函数paren_check()的原型定义如下：
//bool paren_check(char* expr);
#include<iostream>
#include<vector>
using namespace std;
vector<char>expstr;
bool paren_check(char*);
int main() {
	cout << "Please enter a math expression:\n";
	for (char x; x = getchar(); ) {
		if (x == '\n') {
			expstr.push_back('\0');
			break;
		}
		else
			expstr.push_back(x);
	}
	if (paren_check(&expstr[0]))
		cout << "The number of left parentheses is equal to the number of right parentheses";
	else
		cout << "The number of left parentheses is NOT equal to the number of right parentheses";
	return 0;
}
bool paren_check(char* expr) {
	int left=0, right = 0;
	for (; *expr!='\0'; expr++) {
		if (*expr == '(')
			left++;
		else if (*expr == ')')
			right++;
	}
	if (left == right)
		return 1;
	else
		return 0;
}
