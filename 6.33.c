#include <stdio.h>
#include <stdlib.h>

#define SIZE 15

int binarySearch(const int array[], int low, int high, int key);

int main(void)
{
    int a[SIZE] = {
        0, 2, 4, 6, 8, 10, 12, 14, 16, 18, 20, 22, 24, 26, 28
    };
    int i;
    int searchKey;
    int result;

    printf("原始陣列 (已排序):\n");
    for (i = 0; i < SIZE; i++)
    {
        printf("%4d", a[i]);
    }
    printf("\n\n");

    searchKey = 12;
    result = binarySearch(a, 0, SIZE - 1, searchKey);

    if (result != -1)
    {
        printf("搜尋鍵 %d 找到，位於索引 a[%d].\n", searchKey, result);
    }
    else
    {
        printf("搜尋鍵 %d 未找到.\n", searchKey);
    }

    searchKey = 13;
    result = binarySearch(a, 0, SIZE - 1, searchKey);

    if (result != -1)
    {
        printf("搜尋鍵 %d 找到，位於索引 a[%d].\n", searchKey, result);
    }
    else
    {
        printf("搜尋鍵 %d 未找到.\n", searchKey);
    }

    searchKey = 0;
    result = binarySearch(a, 0, SIZE - 1, searchKey);

    if (result != -1)
    {
        printf("搜尋鍵 %d 找到，位於索引 a[%d].\n", searchKey, result);
    }
    else
    {
        printf("搜尋鍵 %d 未找到.\n", searchKey);
    }

    system("pause");
    return 0;
}

int binarySearch(const int array[], int low, int high, int key)
{
    if (low > high)
    {
        return -1;
    }

    int middle = low + (high - low) / 2;

    if (key == array[middle])
    {
        return middle;
    }
    else if (key < array[middle])
    {
        return binarySearch(array, low, middle - 1, key);
    }
    else 
    {
        return binarySearch(array, middle + 1, high, key);
    }
}