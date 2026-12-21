#pragma once
//List¡¥±Ì
//File is converted from existing file
#ifndef LIST_H

#define LIST_H

#include <iostream>
#include "ListNode.h"

template< typename NODETYPE >
class List
{

	//merge friend function to merge two lists
	friend void merge(List<NODETYPE>& list1, List<NODETYPE>& list2, List<NODETYPE>& aimlist) {
		ListNode<NODETYPE> *temp = list1.firstPtr;
		while (temp) {
			aimlist.insertAtBack(temp->data);
			temp = temp->nextPtr;
		}
		temp = list2.firstPtr;
		while (temp) {
			aimlist.insertAtBack(temp->data);
			temp = temp->nextPtr;
		}
	}

public:
	
	List()
		: firstPtr(0), lastPtr(0)
	{} 

	~List()
	{
		if (!isEmpty()) 
		{
			ListNode< NODETYPE > *currentPtr = firstPtr;
			ListNode< NODETYPE > *tempPtr;

			while (currentPtr)
			{
				tempPtr = currentPtr;
				currentPtr = currentPtr->nextPtr;
				delete tempPtr;
			} 
		} 

		
	} 

	// insert node at front of list
	void insertAtFront(const NODETYPE &value)
	{
		ListNode< NODETYPE > *newPtr = getNewNode(value);

		if (isEmpty()) 
			firstPtr = lastPtr = newPtr; 
		else 
		{
			newPtr->nextPtr = firstPtr; 
			firstPtr = newPtr; 
		} // end else
	} 

	// insert node at back of list
	void insertAtBack(const NODETYPE &value)
	{
		ListNode< NODETYPE > *newPtr = getNewNode(value); 

		if (isEmpty()) 
			firstPtr = lastPtr = newPtr; 
		else 
		{
			lastPtr->nextPtr = newPtr; 
			lastPtr = newPtr; 
		}
	}

	// delete node from front of list
	bool removeFromFront(NODETYPE &value)
	{
		if (isEmpty())
			return false; 
		else
		{
			ListNode< NODETYPE > *tempPtr = firstPtr; 

			if (firstPtr == lastPtr)
				firstPtr = lastPtr = nullptr; 
			else
				firstPtr = firstPtr->nextPtr; 

			value = tempPtr->data; 
			delete tempPtr; 
			return true; 
		}
	} 

	// delete node from back of list
	bool removeFromBack(NODETYPE &value)
	{
		if (isEmpty()) 
			return false; 
		else
		{
			ListNode< NODETYPE > *tempPtr = lastPtr; 

			if (firstPtr == lastPtr)
				firstPtr = lastPtr = nullptr; 
			else
			{
				ListNode< NODETYPE > *currentPtr = firstPtr;
  
				while (currentPtr->nextPtr != lastPtr)
					currentPtr = currentPtr->nextPtr; 

				lastPtr = currentPtr; 
				currentPtr->nextPtr = nullptr; 
			} 

			value = tempPtr->data; 
			delete tempPtr; 
			return true;
		} 
	} 

	bool isEmpty() const
	{
		return firstPtr == nullptr;
	}

	// display contents of List
	void print() const
	{
		if (isEmpty()) 
		{
			std::cout << "The list is empty\n\n";
			return;
		}

		ListNode< NODETYPE > *currentPtr = firstPtr;

		std::cout << "The list is: ";

		while (currentPtr) 
		{
			std::cout << currentPtr->data << ' ';
			currentPtr = currentPtr->nextPtr;
		} 

		std::cout << "\n\n";
	} 

private:
	ListNode< NODETYPE > *firstPtr; 
	ListNode< NODETYPE > *lastPtr; 
	ListNode< NODETYPE > *getNewNode(const NODETYPE &value)
	{
		return new ListNode< NODETYPE >(value);
	} 
}; 


#endif

