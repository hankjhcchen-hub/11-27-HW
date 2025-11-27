#include <stdio.h>
#include <stdlib.h>

// 函數宣告：用來印出一個 2x3 的二維陣列（每一列一列印）
void printArray(const int a[][3]);   // 注意這裡的寫法！

int main(void)
{
    // 三個 2×3 的二維陣列
    int array1[2][3] = {{1, 2, 3},
                        {4, 5, 6}};
                        
    int array2[2][3] = {{1, 2},
                        {4, 5}};        // 沒寫的會自動補 0 → {1,2,0}, {4,5,0}
                        
    int array3[2][3] = {{1},
                        {4}};           // 同理 → {1,0,0}, {4,0,0}

    printf("Values in array1 by row are:\n");
    printArray(array1);

    printf("\nValues in array2 by row are:\n");
    printArray(array2);

    printf("\nValues in array3 by row are:\n");
    printArray(array3);

    system("pause");
    return 0;
}

// 函數定義：印出 2×3 的陣列（每列印一行）
void printArray(const int a[][3])   // 第二維一定要寫大小，第一維可以省略
{
    int i, j;
    
    for (i = 0; i < 2; i++)         // 2 列
    {
        for (j = 0; j < 3; j++)     // 每列 3 個元素
        {
            printf("%d ", a[i][j]);
        }
        printf("\n");               // 一列印完換行
    }
}