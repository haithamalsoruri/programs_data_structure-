#include<iostream>
using namespace std;
int stack[5];
int top=-1;
void push(int item)
{
 if (top==-1)
 {
  cout<<"stack is empty "<<endl;
  
 }
 else
 {
  top++;
  stack[top]=item;
 }}
 int pop()
 {
  
 if (top==-1)
 {
  cout<<"stack is empty "<<endl;
  
 }
 else 
 
  return stack [top--];
 
  
  
}
int display ()
{
 
 if (top==-1)
 {
  cout<<"stack is empty "<<endl;
  
 }
 else
 {
  for(int i=0;i<top;i--)
 {
  
  cout<<stack[i]<<endl;
 }
 }
 
 
}
int main ()
{
	
	
	
return 0;	
}