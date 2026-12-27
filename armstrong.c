#include<stdio.h>
#include<math.h>
int main()
{
    int n,rem,rev=0,digits,count=0,a;
    printf("enter any number:");
    scanf("%d",&n);
    a=n;
    int b=a;
    while (n>0){
        digits=n%10;
        count++;
        n/=10;
    }
    while(a>0){
        rem=a%10;
        rev=rev+pow(rem,count);
        a/=10;
    }
    if(rev==b)
    printf("%d is armstrong",b);
    else
    printf("%d is not armstrong",b);
    return 0;
}