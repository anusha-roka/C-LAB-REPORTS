#include<stdio.h>
int main(){
    int n,sum=0,rem;
    printf("enter value of n:");
    scanf("%d",&n);
    while(n>0){
        rem=n%10;
        sum+=rem;
        n/=10;
    }
    printf("the sum of digits is:%d",sum);
    return 0;
}