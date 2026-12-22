#include <stdio.h>

int main() {
    int n, sum_val = 0;

    scanf("%d", &n);

    for (int i = 1; i <= 100; i++) {
        sum_val += i;
        if (sum_val >= n) {
            printf("%d", i);
            break;
        }
    }
    return 0;
}