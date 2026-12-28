#include<stdio.h>
int main(){
    int size,i;
    printf("enter the size of array:");
    scanf("%d",&size);
    int arr1[size],arr2[size];
    for ( i = 0; i <size ; i++)
    {
        printf("enter element arr1[%d]:",i);
        scanf("%d",&arr1[i]);
    }
    for ( i = 0; i <size; i++)
    {
      arr2[i]=arr1[i];
    }
    printf("\nthe copied array is:");
    for ( i = 0; i < size; i++)
    {
     printf("%d\t",arr2[i]);
    }
    return 0;
}