#include <iostream>
using namespace std;
class node
{
  public:
    int data;
    node *next;
};
class linked
{
  public:
    node *head;
    linked()
    {
        head = NULL;
    }
    bool cheack()
    {
        if (head == NULL)
            return true;
        else
            return false;
    }
    void insert_firest(int value)
    {
        node *new_node=new node;
        new_node->data = value;
        if (head == NULL)
        {
            new_node->next = NULL;
            head = new_node;
        }
        else
        {
            new_node->next = head;
            head = new_node;
        }
    }
    void print()
    {
        node *temp = head;
        while (temp != NULL)
        {
            cout << temp->data << endl;
            temp = temp->next;
        }
        //int count();
    }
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
    bool isfound(int item)
    {
        bool found = false;
        node *temp = head;
        while (temp != NULL)
        {
            if (temp->data == item)

                found = true;
            temp = temp->next;
        }
        return found;
    }
};
int main()
{
    linked obj;
    if (obj.head == NULL)
        
    {
        cout << "the list is empty" << endl;
    int counn=3;
     for(int i=0;i<counn;i++)
    {
        int item;
        
       
        //{
        cout << "enter item to insert in to lisr" << endl;
        cin >> item;
        obj.insert_firest(item);
    //    
    //    cout << obj.count() << endl;
        //}
    
}}
    cout << "the list is non empty and number of elements  is = " <<   obj.count() << endl;
    obj.print();
return 0;
}