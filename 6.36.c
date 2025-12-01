#include <stdio.h>
#include <stdlib.h>

void stringReverse(const char* sPtr);

int main(void)
{
    const char* string1 = "Print this string backward!";
    const char* string2 = "Recursion";

    printf("原始字串 1: %s\n", string1);
    printf("反向列印 1: ");
    stringReverse(string1); 
    printf("\n\n");

    printf("原始字串 2: %s\n", string2);
    printf("反向列印 2: ");
    stringReverse(string2); 
    printf("\n");

    printf("\n請按任意鍵繼續 . . . ");
    system("pause");
    return 0;
}

void stringReverse(const char* sPtr)
{
    if (*sPtr == '\0')
    {
        return; 
    }

    stringReverse(sPtr + 1);

    putchar(*sPtr);
}