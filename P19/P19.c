#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    char string1[20];                    // 用來存放使用者輸入的字串（最多19個字 + \0）
    char string2[] = "string literal";   // 字面常數，自動計算長度
    int i;

    printf("Enter a string: ");
    scanf("%s", string1);                // 注意！%s 只讀到第一個空格為止！

    // 印出結果
    printf("\nstring1 is: %s\n", string1);
    printf("string2 is: %s\n", string2);
    printf("string1 with spaces between characters is:\n");

    // 一個一個字元印出來，中間加空格（示範字元陣列的本質）
    for (i = 0; string1[i] != '\0'; i++)
    {
        printf("%c ", string1[i]);
    }

    printf("\n\n");
    system("pause");
    return 0;
}