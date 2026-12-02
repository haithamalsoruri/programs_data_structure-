#include <iostream>
using namespace std;

struct node
{
    int data;
    node *next;
    node *prev;
};

node *head = NULL;
node *last = NULL;

bool check()
{
    return (head == NULL);
}
/*
عندما تكون head == NULL، فهذا يعني أنه لا توجد أي عقدة.
لذا، عندما ننشئ عقدة جديدة، يجب أن تكون هي الأولى والأخيرة في آن واحد.


---

🧩 الخطوات:

1.

2. 





{*/
void insert(int value)
{
    node *new_node = new node;// إنشاء عقدة جديدة (newNode).

    new_node->data = value;//وضع القيمة المراد إدراجها فيها.
    /*
3. جعل المؤشرين next و prev يساويان NULL لأن لا يوجد غيرها.*/
    new_node->next = NULL;
    new_node->prev = NULL;

    if (check()) // إذا كانت القائمة فارغة
    {
        //. جعل head و last يشيران إلى نفس العقدة.
        head = new_node;
        last = new_node;
    }
    else // القائمة غير فارغة
    {
        last->next = new_node; // ربط آخر عقدة بالعقدة الجديدة
        new_node->prev = last; // الإشارة للخلف
        last = new_node;       // تحديث المؤشر إلى آخر عقدة
    }
}
//  داله للطباعه 
void display()
{
    node *temp = head;
    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

//البحث عن عنص 
bool search(int value)
{
    node *temp = head;
    while (temp != NULL)
    {
        if (temp->data == value)
        {
            cout << "Found: " << temp->data << endl;
            return true;
        }
        temp = temp->next;
    }
    cout << "Not found!" << endl;
    return false;
} 
//ادراج قبل عنصر معين 
//في البدايه نتحقق من وجوده 
void insert_befor(int value, int item  )

{
  
  if (search(value))
  {
   node *new_node=new node;
   new_node->data=item;
   node *temp=head;
   while(temp->next !=NULL&& temp->next->data !=value)
   {
    temp=temp->next;
      }  
   new_node->next=temp->next;// ربط بالنود المستهدف
  temp->next= new_node;//ربط النود السابق للنود المستهدف بالنود الذي نريد ادراجه
   
  }
//  if(check())
//  { 
//   insert(value);   
//        }  
//    else
//    {
//        
//        
//    }
//    
//}
}
int main()
{
    insert(10);
    insert(20);
    insert(30);
    cout << "List elements: ";
    display();
    int x,y;
    cout<<"enter the element that you want insert befor them"<<endl;
    cin>>x;
    cout<<"enter new elements "<<endl;
    cin>>y;
    insert_befor(x,y);

    cout << "List elements: ";
    display();

    return 0;
}