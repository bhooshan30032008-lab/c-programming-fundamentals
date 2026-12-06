#include <stdio.h>

int main()  // 'int' should be lowercase
{
    int data[5], i;  // variable 'i' must be lowercase

    printf("Enter elements: ");
    for(i = 0; i < 5; ++i)
        scanf("%d",&data[i]);   // correct pointer input syntax

    printf("You entered:\n");
    for(i = 0; i < 5; i++)
        printf("%d  ",*(data+i));  // added space for better output formatting

    return 0;
}


