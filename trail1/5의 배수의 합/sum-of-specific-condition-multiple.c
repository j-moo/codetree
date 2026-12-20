#include <stdio.h>

int main() {
    int a, b, i, j;
    int sum_val = 0;

    scanf("%d %d", &a, &b);
    
    if (a < b) {
        i = a;
        j = b;
    }
    else {
        i = b;
        j = a;
    }

    for (i; i <= j; i++) {
        if (i % 5 == 0) {
            sum_val += i;
        }
    }

    printf("%d", sum_val);
    return 0;
}