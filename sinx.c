#include<stdio.h>
#include<math.h>
#define PI 3.1415
int main()
{
    int i,j,sign=-1,fact,term,n,power;
    float x,radianX,sum=0.0,numerator;
    printf("enter the number of terms:");
    scanf("%d",&n);
    printf("enter the value of x in radian:");
    scanf("%f",&x);
    radianX=(x*PI)/180;
    for(i=1;i<=n;i++){
        power=2*i-1;
        numerator=pow(radianX,power);
        fact=1;
        for(j=1;j<=power;j++){
            fact*=j;
        }
        sign=-1*sign;
        term=sign*(numerator/fact);
        sum+=term;
    }
    printf("the sum of the sine series is: %.2f",sum);
    return 0;
}