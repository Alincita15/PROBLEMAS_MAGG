#include <stdio.h>

int main(void) {
    int a, n = 0, s = 0;

    scanf("%d", &a);

    while (n <= a) {
        s = s + n;
        n++;
    }

    printf("La suma es: %d", s);

    return 0;
}