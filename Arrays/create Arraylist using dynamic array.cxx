#include <iostream>
using namespace std;
class Arraylist
{
  private:
  int maxsize, length, *list;

                       public : Arraylist(int = 100);
};
//create parameters constructor 
Arraylist(int s = 100)
{
    s > 0 ? maxsize = s : maxsize = 100;
    // create Dynamic Array
    *list = new int[maxsize];
}
//create copy constructor 
Arraylist(Arraylist &other)
{
 this->maxsize=other.maxsize;
 this->length=other.length;
 list= new int[othe.maxsize];
 for(int i=0;i<length;i++)
 {list[i]=other.list[i];} 
}
//create detractor
~Arraylist ()
{
 
 delete []list ;
 
}

//create function  for checking 
bool isEmpty()
{return length==0;}
bool isFull()
{return length ==maxsize ;}
//create function that  has releationshep with size 
int  listsize()
{return length; }
 int listmaxsize()
 {return maxsize; }
 
//create function for printing list elements 
void print ()
{
 for (int i=0;i<length ;i++)
 {cout <<list[i]<<"\t";
 cout <<endl;
}
int  main()
{
    // create object
    // Arraylist object(50);//passing value for using to Dynamic array with this size that inputting by user
    Arraylist object(50);

    return 0;
}