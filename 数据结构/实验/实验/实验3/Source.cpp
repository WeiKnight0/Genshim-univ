//XXX
//#include<iostream>
//#include<stack>
//using namespace std;
//
//
////111
//bool match(char a, char b) {
//	if (a == '('&&b == ')')
//		return 1;
//	if (a == '{'&&b == '}')
//		return 1;
//	if (a == '['&&b == ']')
//		return 1;
//	return 0;
//}
//
//bool isValid(const char* s,int length)
//{
//	if (length == 0)
//	{
//		cout << "输入为空字符串！" << endl;
//		return false;
//	}
//	stack<char> Stack;
//	Stack.push(';');
//	for (int i = 0; i < length; i++)
//	{
//		if ( (s[i]=='(')||(s[i] == '[') || (s[i] == '{'))
//			Stack.push(s[i]);
//		else {
//			if ((s[i] == ')' )|| (s[i] == ']') || (s[i] == '}') ){
//				if (match(Stack.top(), s[i])) {
//					Stack.pop();
//				}
//				else return false;
//			}
//			else return false;//右括号和top不匹配时返回false
//		}
//	}
//	return Stack.size() == 1;//全部正确退栈，返回true
//}
//
//int main()
//{
//	cout << isValid("(){}()", 6) << endl;
//	cout << isValid("(()}", 4) << endl;
//	return 0;
//}