#include <stdio.h>

int recursiveMaxinum(const int arr[], int size) {

    if (size == 1) {
        return arr[0];
    }

    int maxOfRest = recursiveMaxinum(arr, size - 1);

    int lastElement = arr[size - 1];

    if (maxOfRest > lastElement) {
        return maxOfRest;
    }
    else {
        return lastElement;
    }
}

int main() {

    int array1[] = { 10, 5, 20, 8, 15 };
    int size1 = sizeof(array1) / sizeof(array1[0]);
    int max1 = recursiveMaxinum(array1, size1);
    printf("计舱 1: {10, 5, 20, 8, 15}\n");
    printf("程琌: %d\n", max1); 

    int array2[] = { 100 };
    int size2 = sizeof(array2) / sizeof(array2[0]);
    int max2 = recursiveMaxinum(array2, size2);
    printf("--- \n");
    printf("计舱 2: {100}\n");
    printf("程琌: %d\n", max2); 

    int array3[] = { -3, -1, -5, -2 };
    int size3 = sizeof(array3) / sizeof(array3[0]);
    int max3 = recursiveMaxinum(array3, size3);
    printf("--- \n");
    printf("计舱 3: {-3, -1, -5, -2}\n");
    printf("程琌: %d\n", max3); 

    return 0;
}