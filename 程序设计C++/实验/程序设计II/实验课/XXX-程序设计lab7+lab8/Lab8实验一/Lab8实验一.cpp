//XXX XXX XXX SEU
#include"List.h"
#include"ListNode.h"
#include<iostream>
using namespace std;

int main() {
	List<int> list1;
	list1.insertAtBack(1);
	list1.insertAtBack(2);
	list1.insertAtBack(3);
	List<int> list2;
	list2.insertAtBack(5);
	list2.insertAtBack(6);
	list2.insertAtBack(7);
	list2.insertAtBack(4);
	cout << "List 1:  "; list1.print();
	cout << "List 2:  "; list2.print();
	List<int> lst;
	merge(list1, list2, lst);
	cout << "Ultimate List:  "; lst.print();
}