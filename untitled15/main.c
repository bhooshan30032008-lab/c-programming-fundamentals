#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main() {
    char str1[20]="bhooshan";
    char str2[]=" is topper";
    strcat(str1,str2);
    printf("%s\n",str1);
    char str3[20]="booshan";
    char str4[]="topper";
    strcpy(str3,str4);
    printf("%s",str3);

}
