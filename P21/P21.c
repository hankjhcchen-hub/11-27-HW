#include <stdio.h>
#include <stdlib.h>

// 函數宣告
void staticArrayInit(void);   // 使用 static 區域陣列
void automaticArrayInit(void); // 使用一般區域陣列（自動）

int main(void)
{
    printf("First call to each function:\n");
    staticArrayInit();     // 第一次呼叫
    automaticArrayInit();

    printf("\n\nSecond call to each function:\n");
    staticArrayInit();     // 第二次呼叫 → static 會記住上次改過的值！
    automaticArrayInit();  // 第二次呼叫 → 每次都重新初始化！

    system("pause");
    return 0;
}

// 使用 static 區域陣列 → 只會初始化「一次」！
void staticArrayInit(void)
{
    static int array[3];   // 關鍵在這行：static！（預設初值為 0）

    int i;

    printf("\nValues on entering staticArrayInit:\n");
    for (i = 0; i < 3; i++)
        printf("array[%d] = %d  ", i, array[i]);

    printf("\nValues on exiting staticArrayInit:\n");
    for (i = 0; i < 3; i++)
        printf("array[%d] = %d  ", i, array[i] += 5);  // 每次離開時 +5
    printf("\n");
}

// 使用一般區域陣列 → 每次進入函數都會重新初始化！
void automaticArrayInit(void)
{
    int array[3] = {1, 2, 3};  // 每次進來都會重新設成 1,2,3
    int i;

    printf("\nValues on entering automaticArrayInit:\n");
    for (i = 0; i < 3; i++)
        printf("array[%d] = %d  ", i, array[i]);

    printf("\nValues on exiting automaticArrayInit:\n");
    for (i = 0; i < 3; i++)
        printf("array[%d] = %d  ", i, array[i] += 5);  // 改了也沒用，下次進來又變回 1,2,3
    printf("\n");
}