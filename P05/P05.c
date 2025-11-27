#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    // 宣告一個有10個元素的整數陣列，並直接初始化數值
    int n[10] = {32, 27, 64, 18, 95, 14, 90, 70, 60, 37};
    int i;

    // 印出表格標題
    printf("%s%13s\n", "Element", "Value");

    // 用迴圈印出陣列每個元素的位置與內容
    for (i = 0; i < 10; i++)
    {
        printf("%7d%13d\n", i, n[i]);   // %7d 讓索引靠右對齊 7 格，%13d 讓數值靠右對齊 13 格
    }

    system("pause");    // Windows 才需要，讓視窗不要馬上關閉
    return 0;
}