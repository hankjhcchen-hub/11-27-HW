#include <stdio.h>
#include <stdlib.h>

#define SIZE 10  // 定義陣列大小為 10

int main(void)
{
    int s[SIZE];  // 宣告一個有 SIZE 個元素的整數陣列
    int j;

    // 初始化迴圈：將每個元素設為 2 + 2*j (從 2, 4, 6... 到 20)
    for (j = 0; j < SIZE; j++)
    {
        s[j] = 2 + 2 * j;
    }

    // 印出表格標題
    printf("%s%13s\n", "Element", "Value");

    // 用迴圈印出陣列每個元素的位置與內容
    for (j = 0; j < SIZE; j++)
    {
        printf("%7d%13d\n", j, s[j]);   // %7d 讓索引靠右對齊 7 格，%13d 讓數值靠右對齊 13 格
    }

    system("pause");    // Windows 才需要，讓視窗不要馬上關閉
    return 0;
}