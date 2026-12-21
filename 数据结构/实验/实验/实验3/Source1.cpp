//XXX
//#include<iostream>
//using namespace std;
//
//222
//template<class T>
//class Stack;
//template<class T>
//class StackNode {
//	friend Stack<T>;
//public:
//	StackNode() {
//		ptr = 0;
//	}
//	StackNode(const T& x) {
//		data = x;
//	}
//
//private:
//	T data;
//	StackNode<T>* ptr;
//};
//template<class T>
//class Stack {
//public:
//	Stack() {
//		top = new StackNode<T>;
//	}
//	~Stack() {
//		while (top) {
//			StackNode<T>* p = top;
//			top = top->ptr;
//			delete p;
//		}
//	}
//	bool Push(const T& x) {
//		StackNode<T>* p = new StackNode<T>(x);
//		if (!p) {
//			cerr << "错误！";
//			return 0;
//		}
//		p->ptr = top;
//		top = p;
//		return 1;
//	}
//	bool isEmpty() {
//		return !top->ptr;
//	}
//	bool Pop(T& x) {
//		if (isEmpty()) return false;
//		StackNode<T>* p = top;
//		x = top->data;
//		top = top->ptr;
//		delete p;
//		return true;
//	}
//	bool MakeEmpty() {
//		if (!isEmpty()) {
//			while (top->ptr) {
//				StackNode<T>* p = top;
//				top = top->ptr;
//				delete p;
//			}
//		}
//		return true;
//	}
//	bool getTop(T& x) {
//		if (!isEmpty()) {
//			x = top->data;
//			return 1;
//		}
//		return 0;
//	}
//
//private:
//	StackNode<T>* top;
//};
//
//
//template<class T>
//class Queue {
//public:
//	Queue() {
//
//	}
//
//	bool Push(const T& x) {
//		if (bStack.isEmpty()) {
//			aStack.Push(x);
//			return true;
//		}
//		else {
//			while (!bStack.isEmpty()) {
//				转移元素
//				T a;
//				bStack.Pop(a);
//				aStack.Push(a);
//			}
//			Push(x);
//		}
//	}
//
//	bool Pop(T& x) {
//		if (aStack.isEmpty()) {
//			if (bStack.isEmpty()) {
//				cerr << "空队列！";
//				return false;
//			}
//			bStack.Pop(x);
//			return true;
//		}
//		else {
//			while (!aStack.isEmpty()) {
//				转移元素
//				T a;
//				aStack.Pop(a);
//				bStack.Push(a);
//			}
//			Pop(x);
//		}
//	}
//	bool Peek(T& x) {
//		if (aStack.isEmpty()) {
//			if (bStack.isEmpty()) {
//				cerr << "空队列！";
//				return false;
//			}
//			bStack.getTop(x);
//			return true;
//		}
//		else {
//			while (!aStack.isEmpty()) {
//				转移元素
//				T a;
//				aStack.Pop(a);
//				bStack.Push(a);
//			}
//			Pop(x);
//		}
//	}
//	bool MakeEmpty() {
//		if (aStack.MakeEmpty() && bStack.MakeEmpty()) return 1;
//		else return 0;
//	}
//	bool isEmpty() {
//		if (aStack.isEmpty() && bStack.isEmpty())return 1;
//		else return 0;
//	}
//private:
//	Stack<T> aStack;
//	Stack<T> bStack;
//};
//
//int main() {
//	Queue<int> q;
//	q.Push(9);
//	q.Push(5);
//	q.Push(0);
//	int x=-1;
//	q.Pop(x);
//	cout << x << endl;
//	q.Peek(x);
//	cout << q.isEmpty() << endl;
//	cout<<q.MakeEmpty()<<'k'<<endl;
//	cout << q.isEmpty();
//}