#include<stdio.h>
int main(){
    int arr[6],i,sum=0;

    for ( i = 0; i <6; i++)
    {
     printf("enter element %d:",i+1);
     scanf("%d",&arr[i]);
    }
    for ( i = 0; i <6; i++)
    {
     sum+=arr[i];
    }
    printf("the sum of array elements:%d",sum);
    return 0;
}