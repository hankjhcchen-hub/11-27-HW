#include <stdio.h>
#include <stdlib.h>

// 函數宣告
int addbyone(int &xref);   // 注意：這裡用參考（C++寫法），但我們用純C寫

int main(void)
{
    int x = 100;                   // 一開始 x 是 100
    int y = addbyone(x);           // 呼叫函數，把 x 傳進去

    printf("x=%d\n", x);           // 會印出 101！（x 被改了！）
    system("pause");
    return 0;
}

// 函數定義：把傳進來的數字加 1，並回傳新值
int addbyone(int &xref)            // 純C寫法：int *xref
{
    xref++;                        // 把原本的變數加 1
    printf("xref=%d\n", xref);     // 先印出加1後的值
    return xref;                   // 再回傳
}