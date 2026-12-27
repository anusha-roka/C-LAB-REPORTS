#include<stdio.h>
int main(){
    int rem,rev=0,n;
    printf("enter any number:");
    scanf("%d",&n);
    int a=n;
    while(n>0){
        rem=n%10;
        rev=rev*10+rem;
        n/=10;
    }
    if(rev==a)
    printf("%d is palindrome",a);
    else
    printf("%d is not palindrome",a);
    return 0;
}