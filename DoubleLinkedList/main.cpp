/*---------------------------------------------------------------------------*
 *
 *  "main.cpp"
 *   ====.===
 *   Main Function
 *
*/
 
#include <iostream>
#include <cstdlib>
#include "DoubleLinkedList.h"

using namespace std;

int main(int argc, char** argv) {
    DoubleLinkedList list;
    list.add(0, 'A'); cout << list.size() << " : "; list.print();
	list.remove(0);	  cout << list.size() << " : "; list.print();
	list.add(0, 'B'); cout << list.size() << " : "; list.print();
	list.add(1, 'C'); cout << list.size() << " : "; list.print();
	list.add(1, 'D'); cout << list.size() << " : "; list.print();
	list.remove(2);	  cout << list.size() << " : "; list.print();
	list.add(0, 'E'); cout << list.size() << " : "; list.print();
	list.remove('E'); cout << list.size() << " : "; list.print();
    system("PAUSE");
    return EXIT_SUCCESS;
}
