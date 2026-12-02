#include <iostream>
using namespace std;
//انشاء الصندوق او node نوعها struct
struct node
{
    //تقسيم الصندوق  او الـnode
    int data;
    node *next; //موشر اسمه التالي ولأنه سوف يؤشر على node التاليه تم جعل نوعه node لكي يؤشر على صناديق نوعها nod
};
//موشر الhead يؤشر على بداية السلسله تم جعل نوعه node لانه يؤشر على node التي تعتبر اول عقدة في السلسل
//تم تعريفهglobal لانه نريد الوصول له من اي مكان
node *head = NULL;
 //تم تهيئته بـ null لان السلسله فارغه ولا تحتوي اي node
// داله تصنع صندوق 
 /*     
======>>>>>>>>>>>>>>=======
داله تبحث عن عنر في list 
 ======>>>>>>>>>>>>>>=======    
 */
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
 /*     
======>>>>>>>>>>>>>>=======
داله تدىج عناصر من بداية الlist 
 ======>>>>>>>>>>>>>>=======    
 */
void insert_node (int value)
{
 node *last;
 node *new_node;//مؤشر نوعه  node لانه سوف نجعله يؤشر على الصندوق الذي من نوع struct 
//node *x;
//x=new node;
new_node=new node; 
//new_node=x;
 new_node->data= value;
 //cout<<new_node->value;  
 //الان نربط مؤشر الheadباول node في السلسله 
 if (head==NULL)
 {
  head =new_node;// مؤشر newnode  تم استخدامه لعمل node 
//  الان عندما جعلنا  مؤشر الhead يشير الى مؤشر new_node 
// وبما ان  new_node يشير لnode  
//الان اصبح head يشير الى اول node في السلسله 
//طالما وان لايوجد الا node واحده في السلسله 
// اذا مؤشر ال next في الnode نجعله يشير الىnull 
new_node->next=NULL;  
    
 }
 else
 {
 last=head;
  while(last->next !=NULL)
   {
   last=last->next;    
       
   }
 last->next =new_node;
 new_node->next=NULL;  
   
 }}
 /*     
======>>>>>>>>>>>>>>=======
داله تبحث عن عنر في list 
 ======>>>>>>>>>>>>>>=======    
 */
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
      
 /*     
======>>>>>>>>>>>>>>=======
داله تدخل قبل عنصر 
 ======>>>>>>>>>>>>>>=======    
 */    
 //داله تدخل عنصر قبل عنصر موجود فعلا في الـ list
void befor_insert(int item, int new_element)
{
 //نتحقق اذا الlist فارغه 
 if(check())
 //اذا فارغه ندرج بالبدايه وذلك من خلال الداله insert_firest
 insert_node(new_element);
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
   }}
  /*     
======>>>>>>>>>>>>>>=======
//داله تطبع عناصر الlinkedlest
 ======>>>>>>>>>>>>>>=======    

*/
void display()
{
node *temp;
if (head==NULL)
{
   cout<<"linkedlest is the mpty"   <<endl;  
            }    
else
{
temp=head;
int i=0;
while (temp !=NULL)
{
i++;
 cout<<" node number t  " <<  i <<"data is " <<temp->data<<endl;                
 temp=temp->next;                    
                     
                       
                  
                    
                                    
}            

    }    
}
int main()
{
   
    int value;
    int new_value;

  insert_node(2);
    insert_node(20);
    insert_node(200);
    insert_node(2000);
    display();
        cout<<"enter value that stored in node and  that you want ensert befor " <<endl;
    cin>>value;
    cout<<"enter the  new value for new node "<<endl;
    cin>>new_value;
    befor_insert(value,new_value);
    display();
    return 0;
}