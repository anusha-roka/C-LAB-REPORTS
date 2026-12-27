#include <stdio.h>
int main() {
    int i, j, n1, n2, flag;
    printf("Enter two numbers: ");
    scanf("%d%d", &n1, &n2);
    printf("The prime numbers from %d to %d are:\n", n1, n2);
    for (i = n1; i <= n2; i++) {
        if (i < 2)
            continue;
        flag = 1;
        for (j = 2; j <= i / 2; j++) {
            if (i % j == 0) {
                flag = 0;
                break;
            }
        }
        if (flag == 1)
            printf("%d\t", i);
    }
    printf("\n");
    return 0;
}
