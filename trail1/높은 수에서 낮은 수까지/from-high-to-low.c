#include <stdio.h>

int main() {
    int a, b, i;
    scanf("%d %d", &a, &b);

    int min, max;

    if (a <= b) {
        max = b;
        min = a;
    }
    else {
        max = a;
        min = b;
    }

    for (int i = max; i >= min; i--) {
        printf("%d ", i);
    }
    return 0;
}