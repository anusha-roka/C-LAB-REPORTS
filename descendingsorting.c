#include<stdio.h>
int main(){
    int arr[5],i,j,temp;
    for ( i = 0; i <5; i++)
    {
     printf("enter array element %d:",i+1);
     scanf("%d",&arr[i]);
    }
    for ( i = 0; i <4; i++)
    {
        for ( j = i+1; j<5; j++)
        {
         if(arr[i]<arr[j]){
           temp=arr[i];
           arr[i]=arr[j];
           arr[j]=temp;
         }
        }
    }
    printf("\nthe array elements in descending order:");
    for ( i = 0; i < 5; i++)
    {
      printf("%d\t",arr[i]);
    }
    printf("\nthe second largest element is: %d ",arr[1]);
    return 0;
}