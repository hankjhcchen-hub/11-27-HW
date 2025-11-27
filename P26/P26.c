#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    char array[5];   // 宣告一個 5 個元素的字元陣列

    // 印出三個關鍵位址，來證明「陣列名稱 = 第一個元素的位址」
    printf("     array = %p\n", array);        // 陣列名稱本身
    printf(" &array[0] = %p\n", &array[0]);    // 第一個元素的位址
    printf("    &array = %p\n", &array);       // 整個陣列的位址（驚喜！一樣！）

    system("pause");
    return 0;
}