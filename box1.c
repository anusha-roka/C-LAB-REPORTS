#include <stdio.h>
int main() {
    int box1[] = {0, 11, 22, 33, 44};
    float box2[50];
    int i;
    for (i = 0; i < 5; i++) {
        printf("Enter element %d for box2: ", i + 1);
        scanf("%f", &box2[i]);
    }
    printf("\nbox1 elements: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", box1[i]);
    }
    printf("\nbox2 elements: ");
    for (i = 0; i < 5; i++) {
        printf("%.2f ", box2[i]);
    }
    return 0;
}
