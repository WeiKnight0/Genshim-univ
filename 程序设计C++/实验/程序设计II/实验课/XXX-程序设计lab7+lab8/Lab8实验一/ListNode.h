#pragma once
#ifndef LISTNODE_H
#define LISTNODE_H

template< typename NODETYPE > class List;

template< typename NODETYPE >
class ListNode
{
	friend class List< NODETYPE >;
	friend void merge(List<NODETYPE>& list1, List<NODETYPE>& list2, List<NODETYPE>& aimlist);
public:
	explicit ListNode(const NODETYPE &input) 
		: data(input), nextPtr(0)
	{} 

	NODETYPE getData() const 
	{
		return data;
	} 
private:
	NODETYPE data; 
	ListNode< NODETYPE > *nextPtr; //Pointer to next NODE
}; 

#endif

