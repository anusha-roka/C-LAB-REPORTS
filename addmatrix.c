#include<stdio.h>
int main(){
int A[3][2],B[3][2],i,j;
int sum[3][2];
    for ( i = 0; i <3; i++)
    {
        for ( j = 0; j<2; j++)
        {
            printf("enter elements for A[%d][%d]:",i,j);
            scanf("%d",&A[i][j]);
        }
        
    }
    for ( i = 0; i <3; i++)
    {
        for ( j = 0; j<2; j++)
        {
            printf("enter elements for B[%d][%d]:",i,j);
            scanf("%d",&B[i][j]);
        }
    }
    for ( i = 0; i <3; i++)
    {
        for ( j = 0; j<2; j++)
        {
         sum[i][j]=A[i][j]+B[i][j];
        }
    }
    printf("sum of matrices:\n");
   for ( i = 0; i <3; i++)
    {
        for ( j = 0; j<2; j++)
        {
        printf("%d\t",sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}