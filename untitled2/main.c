#include<stdio.h>
#include<conio.h>
int  main() {
    int arr[50],i,n,min,max;
    printf("enter no elements:");
    scanf("%d",&n);
    for(i=0;i<n;i++) {
        printf("enter %d:",i);
        scanf("%d",&arr[i]);
    }
    min=arr[0];
    max=arr[0];
    for (i=1;i<n;i++) {
        if (max<arr[i])
            max=arr[i];
        else if (min>arr[i])
            min=arr[i];
    }
    printf("max is %d\n",max);
    printf("min is %d",min);
    return 0;
}

