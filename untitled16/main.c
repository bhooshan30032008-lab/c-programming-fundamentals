#include<stdio.h>
#include<stdlib.h>
int main() {
   int i,flag,n;
   printf("enter value of n:");
    scanf("%d",&n);
    for(i=2;i<=n/2;i++) {
        if(n%i==0) {
            flag=1;
            break;
        }
      }
    if(flag==0) {
        printf("prime\n");
    }
    else {
        printf("not prime\n");
    }




}