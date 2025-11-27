#include <stdio.h>
#include <stdlib.h>

#define SIZE 100  // 陣列大小為 100

// 函數宣告：線性搜尋，找到 key 回傳索引，沒找到回傳 -1
int linearSearch(const int array[], int key, int size);

int main(void)
{
    int a[SIZE];         // 宣告陣列
    int x;               // 迴圈計數器
    int searchKey;       // 要搜尋的數字
    int element;         // 找到的索引

    // 初始化陣列：a[x] = 2*x（偶數：0,2,4,...,198）
    for (x = 0; x < SIZE; x++)
    {
        a[x] = 2 * x;
    }

    // 讓使用者輸入要找的數字
    printf("Enter integer search key:\n");
    scanf("%d", &searchKey);

    // 執行線性搜尋
    element = linearSearch(a, searchKey, SIZE);

    // 判斷結果
    if (element != -1)
    {
        printf("Found value in element %d\n", element);
    }
    else
    {
        printf("Value not found\n");
    }

    system("pause");  // Windows 專用，讓視窗不要馬上關閉
    return 0;
}

// 函數定義：線性搜尋，從頭掃到尾
int linearSearch(const int array[], int key, int size)
{
    int n;

    for (n = 0; n < size; n++)  // 注意：++n 改成 n++ 比較標準
    {
        if (array[n] == key)
        {
            return n;  // 找到，回傳索引
        }
    }

    return -1;  // 沒找到，回傳 -1
}