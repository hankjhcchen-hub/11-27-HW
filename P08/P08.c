#include <stdio.h>
#include <stdlib.h>

#define SIZE 10  // 陣列大小為 10

int main(void)
{
    // 宣告並初始化陣列
    int n[SIZE] = {19, 3, 15, 7, 11, 9, 13, 5, 17, 1};
    
    int i;  // 用於外層迴圈（控制列）
    int j;  // 用於內層迴圈（控制印幾顆星）

    // 印出表格標題
    printf("%s%13s%18s\n", "Element", "Value", "Histogram");

    // 外層迴圈：走訪陣列的每個元素
    for (i = 0; i < SIZE; i++)
    {
        // 先印 Element 和 Value
        printf("%7d%13d    ", i, n[i]);

        // 內層迴圈：根據 n[i] 的值，印出對應數量的 *
        for (j = 1; j <= n[i]; j++)
        {
            printf("*");
        }

        // 每印完一列的星號後換行
        printf("\n");
    }

    system("pause");  // Windows 專用，讓視窗不要馬上關閉
    return 0;
}