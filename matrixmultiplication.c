#include<stdio.h>
int main(){
    int r1,r2,c1,c2,i,j;
    printf("enter number of rows and columns for matrix 1:");
    scanf("%d%d",&r1,&c1);
     printf("enter number of rows and columns for matrix 2:");
    scanf("%d%d",&r2,&c2);
    int A[r1][c1],B[r2][c2];
    if(c1!=r2){
        printf("Order mismatch! Matrices cannot be multiplied.");
        return 0;
    }
    for ( i = 0; i <r1; i++)
    {
        for ( j = 0; j<c1; j++)
        {
            printf("A[%d][%d]",i,j);
        }
        
    }for ( i = 0; i <r2; i++)
    {
        for ( j = 0; j<c2; j++)
        {
            printf("B[%d][%d]",i,j);
        }
    }
    int C[r1][c2];
    for ( i = 0; i <r1; i++)
    {
        for ( j = 0; j<c2; j++)
        {
            C[i][j]=A[i][j]+B[i][j];
        }
    }
    printf("the resultant matrix is:\n");
    for ( i = 0; i <r1; i++)
    {
        for ( j = 0; j<c2; j++)
        {
         printf("%d\t",C[i][j]);}
         printf("\n");
    }
    return 0;
}