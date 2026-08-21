#include <stdio.h>
int main(void) {
    int heights[50],sum=0,i,n;

    printf("enter no of elements:");
    scanf("%d",&n);
    for (i=0;i<n;i++) {
        printf("enter %d:",i);
        scanf("%d",&heights[i]);
        sum=sum+heights[i];
    }

    printf("sum is %d\n",sum);

    printf("avg is %f",(float)sum/n);
    return 0;

}
