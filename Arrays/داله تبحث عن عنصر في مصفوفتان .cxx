#include <iostream>
using namespace std;

// دالة 1: تولّد مصفوفة أحرف A-Z
void createAlphabet(char arr1[]) {
    for (int i = 0; i < 26; i++) {
        arr1[i] = 'A' + i;
    }
}

// دالة 2: تولّد مصفوفة أخرى (فيها بعض الأحرف)
void createSecondArray(char arr2[]) {
    // نضع بعض الأحرف فقط كمثال
    char temp[] = {'A','C','E','G','I','K','M','O','Q','S','U','W','Y'};
    for (int i = 0; i < 13; i++) {
        arr2[i] = temp[i];
    }
}

// دالة 3: تربط بين الدالتين
// تأخذ عنصراً من المصفوفة الأولى وتبحث عنه في الثانية
bool searchBetweenArrays(char arr1[], int index, char arr2[], int size2) {
    char target = arr1[index];
    for (int i = 0; i < size2; i++) {
        if (arr2[i] == target) {
            cout << "العنصر " << target << " موجود في المصفوفة الثانية عند الفهرس " << i << endl;
            return true;
        }
    }
    cout << "العنصر " << target << " غير موجود في المصفوفة الثانية" << endl;
    return false;
}

// الدالة الرئيسية
int main() {
    char firstArray[26];
    char secondArray[13];

    createAlphabet(firstArray);
    createSecondArray(secondArray);

    // جرب نأخذ مثلاً الحرف عند index = 4 => 'E'
    int index = 4;
    searchBetweenArrays(firstArray, index, secondArray, 13);

    return 0;
}