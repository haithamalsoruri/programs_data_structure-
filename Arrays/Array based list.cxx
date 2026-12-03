#include <iostream>
using namespace std;
class arraylist
{
  private:
    int list[10];
    int length, maxsize;

  public:
    // create default constructor
    arraylist()
    {
        cout << "default  constructor \n";

        length = 0;
        maxsize = 10;
        for (int i = 0; i < 10; i++)
            list[i] = 0;
    }
    // create parameters constructor
    arraylist(int value)
    {
        cout << "parameters  constructor \n";

        length = 0;
        maxsize = 10;
        for (int i = 0; i < 10; i++)
        {
            list[i] = value;
        }
    }
    // create copy constructor
    arraylist(arraylist&l)
    {
        cout << "copy  constructor \n";

        this->length = l.length;
        maxsize = l.maxsize;
        for (int i = 0; i < 10; i++)
        {
            this->list[i] = l.list[i];
        }
    }
};

int main()
{
    
   arraylist L1 , L2(100) ,L3 (L2);
   int z;
   cin>>z;
           return 0;
}