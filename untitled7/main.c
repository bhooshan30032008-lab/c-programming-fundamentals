#include <stdio.h>
/*2 D */

int main() {
    int arr1[2][3],i,j,arr2[3][2];

    for (i=0; i<2; i++) {
        for (j=0; j<3; j++) {
            printf("enter element:");
            scanf("%d",&arr1[i][j]);
        }
    }
    for (i=0; i<3; i++) {
        for (j=0; j<2; j++) {
           arr2[i][j]=arr1[j][i];
        }
    }
    for (i=0; i<3; i++) {
        for (j=0; j<2; j++) {
            printf("%d  ",arr2[i][j]);
        } printf("\n");
    }
}
