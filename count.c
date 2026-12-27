#include<stdio.h>
int main(){
    int n,countp=0,countn=0;
    printf("enter numbers (0 to exit):");
    do{
        scanf("%d",&n);
        if(n>0){
            countp++;
        }
        else if(n<0)
        countn++;
    }while(n!=0);
    printf("the total positive and negative numbers are: %d\t%d",countp,countn);
    return 0;
}