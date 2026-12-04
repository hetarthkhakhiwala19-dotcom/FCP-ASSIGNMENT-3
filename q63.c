#include <stdio.h>

void interchange(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void) {
    int x, y;
    printf("Enter two numbers: ");
    scanf("%d%d", &x, &y);

    printf("Before interchange: x = %d, y = %d\n", x, y);
    interchange(&x, &y);
    printf("After interchange:  x = %d, y = %d\n", x, y);
    return 0;
}