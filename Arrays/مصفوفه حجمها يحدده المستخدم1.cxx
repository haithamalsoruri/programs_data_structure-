#include <iostream>
using namespace std;

class arrayadt
{
  private:
	int size;	  //  متغير لمعرفة حجم المصفوفة
	int length;	  // متغير لمعرفة عدد العناصر الفعلية
	int *pointer; // مؤشرلكي نصل من خلاله الى مصفوفه معرفه في ال heap

  public:
	arrayadt(int input) // constructor  يستقبل معامل هذا المعامل  هو حجم المصفوفه الذي يحدده المستخدم
	// الكونستركتور هذا سوف ينفذ بمجرد اخذ كائن من الكلاس
	{
		size = input; // اسناد القيمه التي يدخلها المستخدم الى متغير الحجم
		length = 0;	  // تهيئة متغير المصفوفه بالقيمه صفر لانه لم يتم ادخال قيمة حتى الان

		pointer = new int[input]; // باستخدام المؤشر تم تخصيص ذاكره ديناميكيه حجمها يحدده المستخدم حيث انه استخدمنا new  لعمل ذلك ثم عرفنا مصفوفه حجمها هو القيمه التي سوف يدخلها المستخدم لذلك تم تمرير المتغير input اليها باعتاباره حجم المصفوفه
								  /////
								  /*
الان باستخدام الاجراء fill نريد جعل المستخدم يدخل قيم عناصر المصفوفة 
للمرونه 
نريد معرفة عدد العناصر التي سوف يدخلها المستخدم  من خلال تعريف متغير اسمه fixe 
ونعرض رساله سؤال للمستخدم ومن ثم ادخال العدد  
*/
	}

	void fill()
	{
		int check;
		cout << "how many number you went fill" << endl;
		cin >> check;

		/*
نريد عمل شرط للتحقق من ما اذا كان المستخدم يريد ادخال قيم عددها اكبر من عدد مواقع المصفوفه
اذا المستخدم تجاوز عدد مواقع المصفوفه  يكرر له التنبية واذا لم يتجاوز يستمر التنفيذ 
		*/

		while (check > size || check <= 0)
		{
			cout << "the number of input into array is large  form size of array please agian " << endl;
			cin >> check;
		}

		/*
اذا لم يتجاوز المستخدم حجم المصفوفه فانه نستخدم حلقة لكي نخزن القيم في المصفوفه 
*/
		length = check; // تم اسناد عدد العناصر التي سيدخلها المستخدم إلى length
		for (int i = 0; i < length; i++)
		{
			cout << " inter element of number " << i << endl; /////الان ندخل القيم للمصفوفه
			cin >> pointer[i];
			// لا داعي لزيادة length هنا لأننا ضبطناه مسبقاً
		}
	}

	/*
دالة الطباعة 
*/
	void print()
	{
		for (int i = 0; i < length; i++)
		{
			cout << pointer[i] << "\t";
		}
		cout << endl;
	}

	/*
نريد عمل دالة تطبع حجم المصفوفه وعدد العنااصر الفعليه حسب ما يريد المستخدم 
	*/
	void length_size()
	{
		//نريد تحديد ما يريده المستخدم
		cout << " enter 1 for print size of array or inter 2 for print length of array or inter 3 for print size and length togather " << endl;
		int h;
		cin >> h;
		if (h == 1)
		{
			//	for (int i=0;i<size;i++)
			cout << "size of array is " << size << endl;
			//	return size;
		}
		else if (h == 2)
		{
			cout << "length of array is " << length << endl;
		}
		else if (h == 3)
		{
			cout << "the size is " << size << "\t"
				 << " the length is "
				 << "" << length << endl;
		}
		//	return length;
	}
};

int main()
{
	int x;
	cout << "enter size of array  " << endl;
	cin >> x;
	arrayadt obj(x);
	obj.fill();
	obj.print();
	obj.length_size();

	return 0;
}