#include<iostream>
using namespace std;
class node
{
public:
int data;
node *next;
};
class lincked_list
{
  public:
  node *head;
  lincked_list()
  {
   head=NULL;   
      }
//دالة للتحقق من ما اذا كانت الـlist  تحوي عناصر ام لا 
bool check()
{
if(head==NULL)
{
cout<<"the lincked list is empty "<<endl;

return true; 
}
else 
{
cout<<"the lincked list is nonempty "<<endl;
return  false;
}
cout<<"\n";
}

// داله لكي تدخل عنصر في اول الـ list
void insert_firest(int value)
{
  node *new_node=new node;
  new_node->data=value;
  if(head==NULL)
  {
      new_node->next=NULL;
      head=new_node;
    }
  else
  {
   new_node->next=head;
   head=new_node; 
    }
    }
    /*
// دالة لمعرفة عدد العناصر في  الـ list
int number_elements ()
{
 node *temp=head;
int counter=0;
while(temp !=  NULL)
{
 counter++;
 temp=temp->next; 
  
  }
  cout<<counter <<endl;;
}
*/
int count()
    {
        int counter=0;
        node *temp = head;
        while (temp != NULL)
        {
            counter++;
            //	cout<<temp->data<<endl;

            temp = temp->next;
        }
        return counter;
    }
   
   // داله للبحث عن عنصر في الـlist 
bool search(int value)
{
    node *temp = head;
    while (temp != NULL)
    {    
        if (temp->data == value)  
        {   
            cout << "is found " << endl;                                      
            return true;   // نوقف مباشرة إذا وجدنا العنصر
        }
        temp = temp->next;
    }       
    cout << "not found " << endl;
    return false;
}
    
 //داله تدخل عنصر قبل عنصر موجود فعلا في الـ list
void befor_insert(int item, int new_element)
{
 //نتحقق اذا الlist فارغه 
 if(check())
 //اذا فارغه ندرج بالبدايه وذلك من خلال الداله insert_firest
 insert_firest(new_element);
 //اذا ليست فارغه نبحث عن عنصر وندرج قبله 
 if (search(item))
 {
     // انشاء صندوق جديد 
node *new_node=new node;
//تخزين القيمه التي نريد ادراجها 
new_node->data =new_element;
// انشاء مؤشر مؤقت يشير الىhead 
node *temp=head;
// حلقه للمرار في الlist 

while(temp !=NULL && temp->next->data !=item)
{
    /*
    شرط الانتقال والمقارنه 
    temp->next->data !=item
    يعني اذا الnode التالي البيانات التي فيه لا تساوي قيمة العنصر الذي اريد ان ادرج قبله 
    */
    //انتقل بتحقق الشرط 
    temp=temp->next;
 
}
// يهرج من الحلقه اذا وجدنا ان البيانات في node التاليه مساويه للبيانات التي نريد ان ندرج قبله 
// عندما تحقق شرط التوقف 
/*
نجعل مؤشر الnode التي نريد ادرجها يؤشر على الnode التي تليالnode التي اريد ان ادرج بعدها 
*/
new_node->next=temp->next;
//
temp->next=new_node;
   }
   else
   {
     cout<<"that element that you want inser befor them  is not found " <<endl;
   }
     
      
        } 
//داله تدرج عنصر جديد في اخر الـlist 
void insert_end(int new_element)
{
 if(check())
 insert_firest(new_element);
 else
 {
node *temp=head;
while(temp->next !=NULL)
{
  temp=temp ->next;
        }  
    node * new_node =new node;
new_node->data =new_element;
temp->next=new_node;
    new_node->next =NULL;
    }

}

// داله تحذف اول عنصر فيlist 
void delet_firest(int item)
{
    node *pointer_for_deleted=head;
    if(check())
    cout<<"deletitting"<<endl;
    if(head->data==item)
    {
   // while(head !=NULL)
    

head=head->next;
delete pointer_for_deleted ;   
    
}
}

// داله تحذف عنصر من المنتصف 
void delet_any_item(int item)
{
  node *pointer1=head;
 node *pointer2=NULL; 
 
 while(pointer1->next->data != item)
{
 pointer2=pointer1;
 pointer1=pointer1->next;
 
 if(pointer1->next->data !=item)
 {
  pointer2=pointer1->next;
  pointer1=pointer2->next;  
    delete pointer2;
 }
 else
  {
     cout <<"not found"<<endl;
     }}
}
/*
//داله تحذف عنصر موجود فيمنتصف الـlist
void delet_element(int element_for_delet)
{
   //نحتاج اثنين مؤشرات  
   //المؤشر الاول يؤشر على العنصر الذي قبل العنصر المراد حذف 
   //المؤشر الثاني يؤشر على العنصر نفسه وسوف يستخدم  لكي يؤشر على العنصر  التالي بحيث يتم تجاهل العنصر المراد حذفه 
node *firest_pointer=head;
node *second_pointer=NULL;//  هذا المؤشر يسبق المؤشر الاول بخطوه

//شرط المرار في الlist طالما ان العنصر المراد حذفه لم  يتم المرار عليه 
while( firest_pointer !=NULL &&firest_pointer->data !=element_for_delet)
{
    second_pointer=firest_pointer->next ;
firest_pointer=firest_pointer->next;
 
     
      
  } 
    
    
    
    
    
}
*/
//داله ترجع اكبر item 
void max_value()
{
  
  node *temp=head;
  node *max=temp;
//  node *maxes=NULL;  
  for (int i=0; i<count();i++)
  
    {
      if(max->data  > temp->next->data)
      {
       cout<< max->data;
        //  cout<< maxes;       
          }  
       else //if (max->data < temp->next->data)  
       {
      cout<< temp->next->data;           
                    
     //     cout<< maxes;                 
       }
                    
}}


//  داله تطبع عناصر الـlist 		
void print()
{
    node * temp=head;
    while(temp != NULL)
    {
        cout<<temp->data<<endl;
            temp=temp->next; 
    } 

}

};
int main ()
{
lincked_list obj;

obj.check();
//cout<<obj.check();
int item;	
//اولا نريد التقق من ما اذا كانت الـ list فارغه ام لا وذلك من خلال استدعاء دالة check 
if (obj.head==NULL)
{
  for(int i=0;i<4;i++)
  {
  cout<<"enter  items for stored in linked lest "<<endl;
  cin>>item;
  obj.insert_firest(item);
  }

//نريد استدعاء داله لطباعة عدد العناصر في  الـlist 
cout<<"number of elements in linkedlest is = " << "" <<obj.count()<<endl;
}
//نريد البحث عن عنصر في الـ list  من خلال دالةsearch 
//i
//int elements_search;
//cout<<"enter element  for searching  in list "<<endl;
//cin>>elements_search;
//obj.search(elements_search);
//داله لطباعة عناصر الـlist 
//obj.print();
/*
//نريد ادراج عنصر فى list قبل عنصر معين من خلال الداله التاليه 
int iteem, element_for_insert;
cout<<"enter the element that you want insert his befor"<<endl;
cin>>iteem;
cout<<"enter the element that you want inser aleardy"<<endl;
cin>>element_for_insert;
obj.befor_insert(iteem,element_for_insert);
obj.print();
*/
// داله تدرج عنصر جديد في اخر الـlist
//int insert_end;
//cout <<"enter element for insert in end list"<<endl;
//cin>>insert_end;
//obj.insert_end(insert_end);
//obj.print();

//int delete_element=0;
//cout<<"delet firest element"<<endl;
//cin>>delete_element;

//obj.delet_firest(delete_element);
//obj.print();

 //cout<<"enter element for delete "<<endl;

//obj.delet_any_item(delete_element);
//obj.print();
//cout<<"MAX" <<endl;
//for(int i=0;i<4;i++)

    
//  obj.print();
  
obj.max_value();
return 0;	


}