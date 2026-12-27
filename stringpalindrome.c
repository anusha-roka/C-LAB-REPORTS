#include<stdio.h>
int main(){
    int i,len=0,isPalindrome=1;
    char str[50];
    printf("enter a string:");
    scanf("%s",str);
    while(str[len]!='\0'){
        len++;
    }
    for ( i = 0; i <len/2; i++)
    {
        if(str[i]!=str[len-1-i]){
            isPalindrome=0;
            break;
        }
    }
    if(isPalindrome==1)
    printf("%s is palindrome.",str);
    else
    printf("%s is not palindrome.",str);
    
    return 0;
}