/*---------------------------------------------------------------------------*
 *
 *  "DoubleLinkedList.cpp"
 *   ================.===
 *   DoubleLinkedList [Class Implementation]
 *
 */

#include "DoubleLinkedList.h"

DoubleLinkedList::DoubleLinkedList() {
    head = tail = NULL;
    count = 0;
}

DoubleLinkedList::~DoubleLinkedList() {
    clear();
}

int DoubleLinkedList::size() {
	return count;
}

bool DoubleLinkedList::isEmpty() {
	return (count == 0);
}

void DoubleLinkedList::addFirst(Object e) {
	DNode *node = new DNode(e);

	if (tail == NULL)
		head = tail = node;
	else {
		node->next = head;
		head->previous = node;
		head = node;
	}
	count++;
}

void DoubleLinkedList::addLast(Object e) {
	DNode *node = new DNode(e);

	if (tail == NULL)
		head = tail = node;
	else {
		tail->next = node;
		node->previous = tail;
		tail = node;
	}
	count++;
}

void DoubleLinkedList::add(int index, Object e) {
	if (index < 0 || index > count)
		return;

	if (index == 0) {
		addFirst(e);
	} else if (index == count)
		addLast(e);
	else {
		DNode *node = new DNode(e);
		DNode *temp = head;

		for (int i = 1; i < index; i++)
			temp = temp->next;

		node->next = temp->next;
		node->previous = temp;
		temp->next = node;
		node->next->previous = node;

		count++;
	}
}

Object DoubleLinkedList::getFirst() {
	if (isEmpty())
		return 0;

	return head->data;
}

Object DoubleLinkedList::getLast() {
	if (isEmpty())
		return 0;

	return tail->data;
}

Object DoubleLinkedList::get(int index) {
	if (index < 0 || index >= count)
		return 0;

	return getNode(index)->data;
}

DNode* DoubleLinkedList::getNode(int index) {
    if(index < 0 || index >= count) 
    	return NULL;
    
    DNode *node = head;
    for(int i = 0; i < index; i++)
    	node = node->next;

    return node;
}

int DoubleLinkedList::indexOf(Object e) {
	int index = 0;
	for (DNode* i = head; i != NULL; i = i->next, index++)
		if (i->data == e)
			break;

	return (index < count) ? index : -1;
}

Object DoubleLinkedList::removeFirst() {
	if (isEmpty())
		return 0;

	DNode *node = head;

	if (head == tail)
		head = tail = NULL;
	else {
		head = head->next;
		head->previous = NULL;
		node->next = NULL;
	}
	
	Object e = node->data;
	delete node;
	count--;

	return e;
}

Object DoubleLinkedList::removeLast() {
	if (isEmpty())
		return 0;
		
	DNode *node = tail;

	if (head == tail)
		head = tail = NULL;
	else {
		tail = tail->previous;
		tail->next = NULL;
		node->previous = NULL;
	}
	
	Object e = node->data;
	delete node;
	count--;

	return e;
}

Object DoubleLinkedList::remove(int index) {
	if (index < 0 || index > (count - 1))
		return 0;

	if (index == 0)
		return removeFirst();
	else if (index == (count - 1))
		return removeLast();
	else {
		DNode *node;
		DNode *temp = head;

		for (int i = 1; i < index; i++)
			temp = temp->next;

		node = temp->next;
		temp->next = node->next;
		node->next->previous = temp;
		node->next = node->previous = NULL;

		Object e = node->data;
		delete node;
		count--;

		return e;
	}
}

Object DoubleLinkedList::remove(Object e) {
	return remove(indexOf(e));
}

void DoubleLinkedList::print() {
	cout << "Nodes : (";
	
	if (isEmpty())
		cout << ").";
    else {
	    DNode *temp = head;
	    while (temp != tail) {
	    	cout << temp->data << ", ";
	    	temp = temp->next;
	    }
	    cout << temp->data << ")." << endl;
	}
}

void DoubleLinkedList::clear() {
	DNode *temp;
	while (head != NULL) {
		temp = head;
		head = head->next;
		head->previous = NULL;
		temp->next = NULL;                    
	}
	tail = NULL;
	count = 0;
}

