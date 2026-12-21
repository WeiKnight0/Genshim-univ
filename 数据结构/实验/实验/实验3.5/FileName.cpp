#include<iostream>
using namespace std;

template<class T>
struct ListNode //链表结点
{
	T data;
	ListNode<T>* link;
	ListNode(T x, ListNode<T>* p) { data = x; link = p; }
};

template<class T>
struct List
{
	ListNode<T>* first; //表头指针
	int count;
	List() { count = 0; first = 0; }
};

template<class T>
bool DetectCircle(const List<T>& l) {
	int counter = l.count;//ptr2移动次数
	int movecount = l.count;//ptr1移动次数
	ListNode<T>* ptr1 = l.first, * ptr2 = l.first;
	while (movecount >= 0) {
		while (ptr2 != ptr1 && counter >= 0 && ptr2) {
			counter--;
			ptr2 = ptr2->link;
		}
		if (ptr1 == ptr2) return true;
		else if (!ptr2) return false;
		else {
			movecount--;
			ptr1 = ptr1->link;
			ptr2 = ptr1->link;
		}
	}
	return false;

}

int main() {
	ListNode<int>a(1, 0);
	ListNode<int>b(2, &a);
	ListNode<int>c(3, &b);
	a.link = &c;
	List<int>lst;
	lst.first = &c; lst.count = 3;
	cout << DetectCircle<int>(lst);
}