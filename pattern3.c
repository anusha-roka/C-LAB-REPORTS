#include<stdio.h>
int main(){
    int i, j,k;
    for (i = 1; i <= 5; i++) {
        //for spaces
        for (k= 1;k<= 5 - i;k++) {
            printf(" ");
        }
         //for alternate zeros and ones
        for (j = 1; j <= i; j++) {
            if ((i + j) % 2 == 0) {
                printf("1");
            } else {
                printf("0");
            }
        }
        printf("\n");
    }
    return 0;

}