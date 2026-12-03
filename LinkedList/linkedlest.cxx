#include <iostream>
using namespace std;
struct node
{
    int data;
    node *next;
};
class linkedlest
{
  private:
    node *head;

  public:
    linkedlest()
    {
        head = NULL;
    }
    void insert(int value)
    {
        node *newnode = new node;
        newnode->data = value;
      newnode->next = head;
        head = newnode;
        cout << "add" << value << "at beginnin" << endl;
    }
};
int main()
{
    linkedlest x;
    int value;
    cout << "enter value \n";
    cin >> value;
    x.insert(value);

    return 0;
}