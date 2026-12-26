#include <stdio.h>
int main() {
    int n;
    printf("Enter any number: ");
    scanf("%d", &n);
    if (n > 25)
        printf("Square: %d\n", n * n);
    return 0;
}
