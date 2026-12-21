#pragma once
#pragma once
#ifndef STACK_H
#define STACK_H

template<class NODETYPE>class Stack;
//stake node definition
template< typename NODETYPE >
class StackNode
{
	friend class Stack< NODETYPE >;//make stack class a friend
	
public:
	explicit StackNode(const NODETYPE &input)
		: data(input), nextPtr(0)
	{}

	NODETYPE getData() const
	{
		return data;
	}
private:
	NODETYPE data;
	StackNode< NODETYPE > *nextPtr; //Pointer to next NODE
};

//stack class definition
template< typename NODETYPE >
class Stack
{
public:

	Stack()
		: firstPtr(0)
	{}

	~Stack()
	{
		if (!isEmpty())
		{
			StackNode< NODETYPE > *currentPtr = firstPtr;
			StackNode< NODETYPE > *tempPtr;

			while (currentPtr)
			{
				tempPtr = currentPtr;
				currentPtr = currentPtr->nextPtr;
				delete tempPtr;
			}
		}
	}

	// push element
	void push(const NODETYPE &value)
	{
		StackNode< NODETYPE > *newPtr = getNewNode(value);

		if (isEmpty())
			firstPtr = newPtr;
		else
		{
			newPtr->nextPtr = firstPtr;
			firstPtr = newPtr;
		} // end else
	}

	// pop element
	bool pop(NODETYPE &value)
	{
		if (isEmpty())
			return false;
		else
		{
			StackNode< NODETYPE > *tempPtr = firstPtr;

			firstPtr = firstPtr->nextPtr;
			value = tempPtr->data;
			delete tempPtr;
			return true;
		}
	}

	bool isEmpty() const
	{
		return firstPtr == nullptr;
	}

	// display contents of stack
	void printStack() const
	{
		if (isEmpty())
		{
			std::cout << "The stack is empty\n\n";
			return;
		}

		StackNode< NODETYPE > *currentPtr = firstPtr;

		while (currentPtr)
		{
			std::cout << currentPtr->data << ' ';
			currentPtr = currentPtr->nextPtr;
		}

		std::cout << "\n\n";
	}

private:
	StackNode< NODETYPE > *firstPtr;
	StackNode< NODETYPE > *getNewNode(const NODETYPE &value)
	{
		return new StackNode< NODETYPE >(value);
	}
};

#endif

