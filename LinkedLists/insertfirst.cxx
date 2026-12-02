#include<iostream>
using namespace std;
typedef int obj;
struct node
{
int data;
node *next;    
    
};
node *head =NULL;
bool check()
{
 if (head==NULL)
 {
       return true;
      }
      else 
      {
      return false;
      }
}
         
         
    
    

void insert(int value)
{
    
node *new_node=new node ;
node *last;

new_node->data=value;
   if(check())
   {
    head= new_node;
    new_node->next= NULL;   
   }
   else
   {
    last=head;
    while(last->next !=NULL)
    {
     last=last->next ;
     
      } 
    last->next=new_node;
     new_node=NULL;  
    
}}
int main ()
{
    int data;
cout<<"enter data"<<endl;
cin>> data;
      check();
insert(data);	
	
return 0;	
}