#include<stdio.h>
int main()
{
    int hcf,lcm,i,a,b;
    printf("enter two numbers:");
    scanf("%d%d",&a,&b);
    int small=a<b?a:b;
    for(i=1;i<=small;i++){
        if(a%i==0 && b%i==0){
            hcf=i;
        }
    }
    lcm= (a*b)/hcf;
    printf("the lcm and hcf of %d and %d is: %d\t%d",a,b,lcm,hcf);
    return 0;
}