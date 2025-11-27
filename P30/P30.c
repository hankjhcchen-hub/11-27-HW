#include <stdio.h>
#include <stdlib.h>

// 函數宣告：用指標接收陣列，反轉它
void inverse(int *b);   // 注意：b 是指標，指向陣列第一個元素

int main(void)
{
    int a[3] = {3, 5, 7};   // 一個 3 元素的陣列
    int i;

    // 印出原始陣列
    for (i = 0; i < 3; i++)
        printf("%d ", a[i]);
    printf("\n");

    // 呼叫函數，反轉陣列（傳 a 進去，等於傳位址）
    inverse(a);

    // 印出反轉後的陣列
    for (i = 0; i < 3; i++)
        printf("%d ", a[i]);
    printf("\n");

    system("pause");   // Windows 專用
    return 0;
}

// 函數定義：反轉陣列（用 tmp 暫存）
void inverse(int *b)
{
    int tmp[3], i;   // tmp 暫存陣列

    // 第一步：把 b 的內容反轉存到 tmp
    for (i = 0; i < 3; i++)
        tmp[2 - i] = b[i];   // b[0] → tmp[2], b[1] → tmp[1], b[2] → tmp[0]

    // 第二步：把 tmp 抄回 b（因為 b 是指標，能改原始陣列）
    for (i = 0; i < 3; i++)
        b[i] = tmp[i];
}