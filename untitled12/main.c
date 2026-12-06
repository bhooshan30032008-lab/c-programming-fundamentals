#include<stdio.h>
#include<string.h>
int main() {
    char str[100];
    int i=0;
    printf("Enter the string:");
    gets(str);
    while(str[i]!='\0')
        i++;
    printf("number of char is %d",i);
    return 0;
}
