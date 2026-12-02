#include <iostream>
using namespace std;

// ======================= تعريف struct node =======================
struct node
{
    int data;    // قيمة العقدة
    node *left;  // مؤشر للعقدة السابقة
    node *right; // مؤشر للعقدة التالية
};

// ======================= المتغير العالمي للرأس =======================
node *head = NULL;

// ======================= دالة فحص إذا القائمة فارغة =======================
// اسم الدالة: check
bool check()
{
    if (head == NULL)
    {
        cout << "List is empty" << endl;
        return true;
    }
    else
    {
        cout << "List is not empty" << endl;
        return false;
    }
}

// ======================= دالة إدراج في نهاية القائمة =======================
// اسم الدالة: insert_at_end
void insert_at_end(int new_data)
{
    node *new_node = new node; // إنشاء عقدة جديدة
    new_node->data = new_data;
    new_node->left = NULL;
    new_node->right = NULL;

    if (head == NULL) // إذا كانت القائمة فارغة
    {
        head = new_node;
    }
    else
    {
        node *temp = head;
        // نصل لآخر عقدة
        while (temp->right != NULL)
        {
            temp = temp->right;
        }
        temp->right = new_node;
        new_node->left = temp;
    }
}

// ======================= دالة إدراج قبل قيمة معينة =======================
// اسم الدالة: insert_befor
// إذا لم يتم العثور على القيمة -> لا يتم الإدراج وتُطبع رسالة
void insert_befor(int new_value, int target_value)
{
    // إذا كانت القائمة فارغة
    if (head == NULL)
    {
        cout << "Cannot insert. List is empty, target not found." << endl;
        return;
    }

    // إذا كانت العقدة الهدف هي الرأس مباشرة
    if (head->data == target_value)
    {
        node *new_node = new node;
        new_node->data = new_value;
        new_node->left = NULL;
        new_node->right = head;

        head->left = new_node;
        head = new_node;
        return;
    }

    // البحث عن العقدة الهدف (التي تحتوي على target_value)
    node *temp = head;
    while (temp != NULL && temp->data != target_value)
    {
        temp = temp->right;
    }

    // إذا لم يتم العثور على القيمة
    if (temp == NULL)
    {
        cout << "Target value not found. No insertion performed." << endl;
        return;
    }

    // temp الآن يشير إلى العقدة الهدف
    // ندرج العقدة الجديدة قبلها
    node *new_node = new node;
    new_node->data = new_value;

    node *prev = temp->left;
    new_node->left = prev;
    new_node->right = temp;

    prev->right = new_node;
    temp->left = new_node;
}

// ======================= دالة عرض القائمة =======================
// اسم الدالة: display
void display()
{
    if (head == NULL)
    {
        cout << "List is empty, nothing to display." << endl;
        return;
    }

    node *temp = head;
    int i = 0;
    while (temp != NULL)
    {
        cout << "Node number " << i << " => data = " << temp->data << endl;
        temp = temp->right;
        i++;
    }
}

// ======================= دالة main =======================
int main()
{
    // تجربة إدراج قيم في نهاية القائمة
    insert_at_end(5);
    insert_at_end(10);
    insert_at_end(15);
    insert_at_end(20);

    cout << ">>> Display before insert_befor:" << endl;
    display();

    // تجربة الدالة insert_befor
    insert_befor(99, 15); // إدراج 99 قبل العقدة ذات القيمة 15

    cout << "\n>>> Display after insert_befor:" << endl;
    display();

    // تجربة إذا القيمة غير موجودة
    insert_befor(55, 100);

    return 0;
}