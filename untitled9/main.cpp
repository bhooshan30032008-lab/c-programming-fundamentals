//1d ascending

#include <stdio.h>

int main() {
    int i, j, temp, n, a[10];

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the elements to be sorted:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    // Sorting using simple selection sort (or bubble sort style)
    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            if (a[i] > a[j]) {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    printf("The sorted elements are:\n");
    for (i = 0; i < n; i++) {
        printf("%d\n", a[i]);
    }

    return 0;
}
