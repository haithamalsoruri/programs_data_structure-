#include<iostream>
using namespace std;
class node;
{
public:	
int data;
node *next;
};
class linkedlist
{
public:
node *head;
linkedlist()
{
  head=NULL; 
     }
  //داله تبحث عن ما اذا كان عنصر معين موجود في list  
bool search(int value)
{
bool found=false;
node *temp=head;
while(temp != NULL)
{    
if(temp->data ==value)     
 found=true;
//temp=temp->next;                                           
} 
  return found;            
}                        
void insert_befor(int item,int new_element)
{
 if(search(new_element))
 {
 node *new_node=new node;
 new_node->data=new_element;
 node *temp=head;
 while(temp !=NULL&&temp->next->data !=item)
 {
   temp=temp->next; 
    }
new_node->next=temp->next;
temp->next=new_node;
 }
 else 
 {
   cout<<""  
 }
 
    
       
          
             }   
    		
};
int main ()
{
	
	
	
return 0;	
}