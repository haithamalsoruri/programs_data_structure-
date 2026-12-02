#include <iostream>
using namespace std;
class node
{
  public:
    int data;
    node *next;
    node()
    {
        data = 0;
        next = NULL;
    }
};
class stack
{
    node *top;

  public:
    int  push(int item)
    {
     node * new_node;
     new_node->data=item;
     new_node->next=NULL;
     top=new_node;   
        
    }
    int pop()
    {
       
        
    }
    void display()
    {
      node * temp=top;
      while(temp!=NULL)
      {
      cout<<temp->data;
      temp=temp->next;  
           
                 }
        
    }
};
int main()
{
 int item;
 stack obj;
 while (top == NULL)
 {
  cout<<"enter elements for stored in stack "<<endl;
  cin>>item;
  obj.push(item);
  obj.display();
   } 
   
    return 0;
}