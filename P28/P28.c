#include <stdio.h>
#include <stdlib.h>

#define SIZE 5

// 函數宣告
void modifyArray(int b[], int size);   // 傳整個陣列（實際上是傳指標）
void modifyElement(int e);             // 傳單一元素（傳值）

int main(void)
{
    int a[SIZE] = {0, 1, 2, 3, 4};     // 原始陣列
    int i;

    printf("Effects of passing entire array by reference:\n\n");
    printf("The values of the original array are:\n");

    // 印出原始陣列
    for (i = 0; i < SIZE; i++)
        printf("%3d", a[i]);
    printf("\n");

    // 傳整個陣列進去 → 會真的被改到！
    modifyArray(a, SIZE);

    // 再印一次 → 發現變了！
    printf("The values of the modified array are:\n");
    for (i = 0; i < SIZE; i++)
        printf("%3d", a[i]);
    printf("\n\n");

    // ====================== 下面示範傳單一元素 ======================
    printf("Effects of passing array element by value:\n\n");
    printf("The value of a[3] is %d\n", a[3]);

    modifyElement(a[3]);   // 只傳「值」進去，不是傳位址

    printf("The value of a[3] is %d\n", a[3]);  // 沒變！還是 8

    system("pause");
    return 0;
}

// 這個函數會把陣列每個元素都乘以 2
void modifyArray(int b[], int size)   // b 其實是指標！指向 a 的第一個元素
{
    int j;
    for (j = 0; j < size; j++)
        b[j] *= 2;                    // 直接改到原始陣列！
}

// 這個函數只收到一個 int 的「副本」
void modifyElement(int e)
{
    e *= 2;                           // 只改到副本，原始資料不會變
    printf("Value in modifyElement is %d\n", e);
}