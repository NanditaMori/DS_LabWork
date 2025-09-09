// 21.Read n numbers in an array then read two different numbers, replace 1st number with 2nd number in an array and print its index and final array.

#include <stdio.h>

void main() {
    int size;
    printf("Enter size of array: ");
    scanf("%d", &size);

    int a[size];
    for (int i = 0; i < size; i++) {
        printf("Enter a value for a[%d]: ", i);
        scanf("%d", &a[i]);
    }

    int num1, num2;
    printf("Enter 1st and 2nd number: ");
    scanf("%d %d", &num1, &num2);

    int found = 0;
    for (int i = 0; i < size; i++) {
        if (a[i] == num1) {
            printf("Replaced %d at index %d with %d\n", num1, i, num2);
            a[i] = num2;
            found = 1;
        } else if (a[i] == num2) {
            printf("Replaced %d at index %d with %d\n", num2, i, num1);
            a[i] = num1;
            found = 1;
        }
    }

    if (!found) {
        printf("Neither %d nor %d found in the array.\n", num1, num2);
    }

    printf("Final array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}
