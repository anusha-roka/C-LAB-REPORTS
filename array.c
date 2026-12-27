#include<stdio.h>
int main(){
    char array[]={'A','R','R','A','Y'};
    int i;
    for ( i = 0; i <5; i++)
    {
      printf("array[%d]=%c\n",i,array[i]);
    }
    return 0;
}