/*---------------------------------------------------------------------------*
 *
 *  ----------------------.
 *  | Double Linked List
 *  ----------------------.
 *  
 *  Data Strucutres
 *  
 *  Eng. Dhyfullah Ghaleb
 *  _______________________/
 *  
 *-------------`
 .///____.
 .~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~-*/


/*--------------------------*
 *  "DoubleLinkedList.h"
 *   ================.=
 *   DoubleLinkedList [Class Specification]
 */
 
#include <iostream>
using namespace std;
typedef char Object;

struct DNode {
    DNode(Object e) {
    	data = e;
    	next = previous = NULL;
    }
    Object data;
    DNode *next, *previous;
};

class DoubleLinkedList {
    public:
	           DoubleLinkedList (void);
	          ~DoubleLinkedList (void);
        int    size             (void);
        bool   isEmpty          (void);
        void   addFirst         (Object e);
        void   addLast          (Object e);
        void   add              (int index, Object e);
        Object getFirst         (void);
        Object getLast          (void);
        Object get              (int index);
        DNode* getNode          (int index);
        int    indexOf          (Object e);
        Object removeFirst      (void);
        Object removeLast       (void);
        Object remove           (int index);
        Object remove           (Object e);
        void   print            ();
        void   clear            (void);

    private:
        DNode *head, *tail;
        int   count;
};

