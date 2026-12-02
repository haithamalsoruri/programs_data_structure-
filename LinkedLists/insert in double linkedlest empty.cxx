
/*
الإدراج في قائمة فارغة (Insert in Empty List)


---

🎯 الهدف:

تعلم كيف نبدأ إنشاء قائمة مزدوجة من الصفر عند عدم وجود أي عقدة.


---

🧠 الفكرة:

عندما تكون head == NULL، فهذا يعني أنه لا توجد أي عقدة.
لذا، عندما ننشئ عقدة جديدة، يجب أن تكون هي الأولى والأخيرة في آن واحد.


---

🧩 الخطوات:

1. إنشاء عقدة جديدة (newNode).


2. وضع القيمة المراد إدراجها فيها.


3. جعل المؤشرين next و prev يساويان NULL لأن لا يوجد غيرها.


4. جعل head و last يشيران إلى نفس العقدة.




---

💻 الكود:
*/

#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
    Node *prev;
};

Node *head = NULL;
Node *last = NULL;

void insertEmpty(int value)
{
    Node *newNode = new Node;
    newNode->data = value;
    newNode->next = NULL;
    newNode->prev = NULL;

    head = newNode;
    last = newNode;

    cout << "The list has been created and the first node with value has been inserted." << value << endl;
}
/*
هذه هي نقطة البداية لأي قائمة مزدوجة.
كل العمليات اللاحقة (إدراج بالبداية أو النهاية) تعتمد على وجود head و last بعد هذه الخطوة.


*/
void display1()
{
    Node *temp = head;
    cout << "list  ";
    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

/*
🧩 الدرس 2: الإدراج في بداية القائمة (Insert at Beginning)


---

🎯 الهدف:

تعلم كيفية إضافة عقدة جديدة قبل العقدة الأولى الحالية (head)
بحيث تصبح العقدة الجديدة هي العقدة الأولى الجديدة في القائمة.


---

🧠 الفكرة الأساسية:

لدينا قائمة تحتوي بالفعل على عناصر.
إذا أردنا إدراج عنصر في البداية، نحتاج إلى:

1. جعل العقدة الجديدة تشير إلى head القديمة.


2. جعل head->prev تشير إلى العقدة الجديدة.


3. تحديث مؤشر head ليشير إلى العقدة الجديدة.


4. تأكد أن newNode->prev = NULL لأنها الآن أول عقدة.




---

🔍 الحالة المنطقية:

قبل الإدراج:

head → [10] <-> [20] <-> [30]

نريد إدراج القيمة 5 في البداية.

بعد الإدراج:

head → [5] <-> [10] <-> [20] <-> [30]


#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *next;
    Node *prev;
};

Node *head = NULL;
Node *last = NULL;

// دالة الإدراج في قائمة فارغة (للاستخدام الأول فقط)
void insertEmpty(int value) {
    Node *newNode = new Node;
    newNode->data = value;
    newNode->next = NULL;
    newNode->prev = NULL;
    head = newNode;
    last = newNode;
}
*/
// دالة الإدراج في بداية القائمة
void insertAtBeginning(int value)
{
    // حالة خاصة: القائمة فارغة
    if (head == NULL)
    {
        insertEmpty(value);
        return;
    }

    Node *newNode = new Node;
    newNode->data = value;
    newNode->next = head; // الربط مع أول عقدة قديمة
    newNode->prev = NULL; // لأنها ستكون أول عقدة

    head->prev = newNode; // العقدة القديمة تشير للخلف للعقدة الجديدة
    head = newNode;       // تحديث المؤشر العام
}
/*
الإدراج في البداية لا يعني مسح شيء، بل فقط إعادة ترتيب المؤشرات.

العقدة الجديدة تُصبح هي head.

العقدة القديمة تُبقى كما هي لكن يتغير prev الخاص بها.


*/
void display2()
{
    Node *temp = head;
    cout << "list : ";
    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

/*
الإدراج في نهاية القائمة (Insert at End)


---

🎯 الهدف:

إضافة عقدة جديدة بعد آخر عقدة في القائمة، بحيث تصبح هي العقدة الأخيرة الجديدة (tail أو last).


---

🧠 الفكرة الأساسية:

لدينا قائمة تحتوي على عقدتين أو أكثر، أو عقدة واحدة.
نريد أن نضيف عقدة جديدة في آخرها، أي بعد last.

لذلك نحتاج إلى:

1. إنشاء العقدة الجديدة.


2. جعلها مرتبطة بالعقدة الأخيرة الحالية (last).


3. تعديل مؤشرات last->next وnewNode->prev.


4. تحديث مؤشر last ليشير إلى العقدة الجديدة.


5. جعل newNode->next = NULL لأنها آخر عقدة.




---

🔍 الحالة المنطقية:

قبل الإدراج:  
                                 last
                                 ↓
head → [10] ⇄ [20] ⇄ [30]
                        
نريد إدراج القيمة 40 في النهاية.

بعد الإدراج:
                                           last 
                                           ↓
head → [10] ⇄ [20] ⇄ [30] ⇄ [40]
                               
     تحليل حركة المؤشرات بدقة

الخطوة	العملية

إنشاء newNode	تخصيص ذاكرة وتخزين القيمة الجديدة
newNode->next = NULL	لأنها ستكون آخر عقدة
newNode->prev = last	ربطها بالعقدة الأخيرة القديمة
last->next = newNode	ربط العقدة القديمة بالعقدة الجديدة
last = newNode	تحديث مؤشر النهاية


                  

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *next;
    Node *prev;
};

Node *head = NULL;
Node *last = NULL;

// دالة لإنشاء القائمة إذا كانت فارغة
void insertEmpty(int value) {
    Node *newNode = new Node;
    newNode->data = value;
    newNode->next = NULL;
    newNode->prev = NULL;
    head = newNode;
    last = newNode;
}

// الإدراج في بداية القائمة
void insertAtBeginning(int value) {
    if (head == NULL) {
        insertEmpty(value);
        return;
    }
    Node *newNode = new Node;
    newNode->data = value;
    newNode->next = head;
    newNode->prev = NULL;
    head->prev = newNode;
    head = newNode;
}
*/
// 🧩 الإدراج في نهاية القائمة
void insertAtEnd(int value) {
    // الحالة الأولى: القائمة فارغة
    if (head == NULL) {
        insertEmpty(value);
        return;
    }

    Node *newNode = new Node;
    newNode->data = value;
    newNode->next = NULL;  // لأنها ستكون آخر عقدة
    newNode->prev = last;  // تشير إلى العقدة الأخيرة الحالية

    last->next = newNode;  // العقدة الأخيرة القديمة تشير إلى الجديدة
    last = newNode;        // تحديث مؤشر النهاية

    cout << "تم إدراج " << value << " في نهاية القائمة.\n";
}
/*
الإدراج في النهاية يتم من خلال ربط العقدة الجديدة بـ last.

ثم نحدث last ليشير للعقدة الجديدة.

ونتأكد دائمًا أن newNode->next = NULL.

*/
void display() {
    Node *temp = head;
    cout << "القائمة من البداية إلى النهاية: "<<endl;
    while (temp != NULL) {
        cout << temp->data <<endl;
        temp = temp->next;
    }
    cout << endl;
}

int main() {
//    i//nsertEmpty(10);
//    insertAtBeginning(5);
//    insertAtBeginning(1);
 //  display(); // الناتج: 1 5 10
    insertEmpty(10);
    insertAtEnd(20);
    insertAtEnd(30);
    insertAtEnd(40);
    display(); // الناتج: 10 20 30 40
}


/*
int main() {
    insertEmpty(10);
    insertAtBeginning(5);
    insertAtBeginning(1);
    display(); // الناتج: 1 5 10
}

//int main()
//{
//    insertEmpty(10);
//    cout << endl;
//    display();
//}
*/