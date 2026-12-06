#include<stdio.h>
#include<conio.h>
int  main() {
    int arr[50] = {1, 2, 3, 4, 5}; // sample data
    int i, n = 5, min, max;
    // printf("enter no elements:");
    // if (scanf("%d",&n) != 1 || n <= 0 || n > 50) {
    //     printf("Invalid input\n");
    //     return 1;
    // }
    // for(i=0;i<n;i++) {
    //     printf("enter %d:",i);
    //     if (scanf("%d",&arr[i]) != 1) {
    //         printf("Invalid input\n");
    //         return 1;
    //     }
    // }
    min=arr[0];
    max=arr[0];
    for (i=1;i<n;i++) {
        if (arr[i] > max)
            max=arr[i];
        if (arr[i] < min)
            min=arr[i];
    }
    printf("max is %d\n",max);
    printf("min is %d",min);
    return 0;
}

