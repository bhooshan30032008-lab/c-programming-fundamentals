#include<stdio.h>
#include<conio.h>
int main() {
    int n;
    char str[50];
    printf("enter n:");
    scanf("%d",&n);

    printf("enter string:");
    scanf("%s",&str);
    for (int i=0;i<n;i++) {
        printf(" %c\n",str[i]);
    }

}