#include <stdio.h>
#include <stdlib.h>
#define SIZE 10

// 優化版氣泡排序
void bubbleSort(int array[], int size)
{
    int pass;       // 第幾次 pass
    int i;          // 比較用的索引
    int temp;
    int swapped;    // 這一輪有沒有交換過？（關鍵旗標）

    for (pass = 1; pass < size; pass++)     // 最多做 size-1 次 pass
    {
        printf("\nAfter pass %d: ", pass);
        
        swapped = 0;               // 每一輪開始前先假設「沒有交換」

        // (a) 第 pass 次只需要比到 size-pass 就好了
        for (i = 0; i < size - pass; i++)
        {
            if (array[i] > array[i + 1])
            {
                // 交換
                temp = array[i];
                array[i] = array[i + 1];
                array[i + 1] = temp;
                swapped = 1;       // 標記說「這一輪有交換過」
            }
        }

        // 印出這一輪結束後的陣列狀態（方便觀察）
        for (i = 0; i < size; i++)
            printf("%4d", array[i]);
        printf("\n");

        // (b) 優化：如果這一輪完全沒交換 → 代表已經排好，直接結束！
        if (swapped == 0)
        {
            printf("Early termination: No swaps in pass %d → already sorted!\n", pass);
            return;                // 直接離開函數
        }
    }
}

int main(void)
{
    int a[SIZE] = {64, 34, 25, 12, 22, 11, 90, 88, 77, 55};
    int i;

    printf("Original array:\n");
    for (i = 0; i < SIZE; i++)
        printf("%4d", a[i]);
    printf("\n");

    bubbleSort(a, SIZE);

    printf("\n\nFinal sorted array:\n");
    for (i = 0; i < SIZE; i++)
        printf("%4d", a[i]);
    printf("\n");

    system("pause");
    return 0;
}