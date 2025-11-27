#include <stdio.h>
#include <stdlib.h>

#define SIZE 12  // 陣列有 12 個元素

int main(void)
{
    // 宣告並初始化陣列（正好 12 個數字）
    int a[SIZE] = {1, 3, 5, 4, 7, 2, 99, 16, 45, 67, 89, 45};
    
    int i;       // 迴圈變數
    int total = 0;  // 用來累加總和，一開始設為 0

    // 計算陣列所有元素的總和
    for (i = 0; i < SIZE; i++)
    {
        total += a[i];   // 把每個元素加到 total 裡面
    }

    // 印出結果
    printf("Total of array element values is %d\n", total);

    system("pause");  // Windows 專用，讓視窗不要馬上關閉
    return 0;
}