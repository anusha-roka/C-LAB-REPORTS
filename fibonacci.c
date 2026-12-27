#include<stdio.h>
int main(){
    int a=0,b=1,c,n;
    printf("enter the number of terms:");
    scanf("%d",&n);
    while(n>0){
        printf("%d\t",a);
        c=a+b;
        a=b;
        b=c;
        n--;
    }
    return 0;
}