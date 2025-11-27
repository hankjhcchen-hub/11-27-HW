#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n[10];
    int i;

    // Initialize all elements to 0
    for (i = 0; i < 10; i++)
    {
        n[i] = 0;
    }

    // Print table header
    printf("%s%13s\n", "Element", "Value");

    // Print the array contents
    for (i = 0; i < 10; i++)
    {
        printf("%7d%13d\n", i, n[i]);
    }

    system("pause");  // Only needed on Windows to keep console open
    return 0;
}