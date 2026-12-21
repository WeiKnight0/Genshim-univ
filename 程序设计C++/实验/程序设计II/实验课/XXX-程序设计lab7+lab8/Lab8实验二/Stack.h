#pragma once
#include"List.h"
//Stack Definition
#ifndef STACK_H
#define STACK_H

template< typename STACKTYPE >
class Stack : private List< STACKTYPE >
{
public:
	// push calls the List function insertAtFront
	void push(const STACKTYPE &data)
	{
		this->insertAtFront(data);
	}

	// pop calls the List function removeFromFront
	bool pop(STACKTYPE &data)
	{
		return this->removeFromFront(data);
	}

	//get the top elment
	STACKTYPE gettop()
	{
		return this->getfirst();
	}

	bool isStackEmpty() const
	{
		return this->isEmpty();
	}

	// printStack calls the List function print
	void printStack() const
	{
		this->print();
	}
};

#endif
