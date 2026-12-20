#include <stdio.h>

int main() {
    int n;

    scanf("%d", &n);

    int sum_val = 0;
    for (n; n <= 100; n++) {
        sum_val += n;
    }

    printf("%d", sum_val);
    return 0;
}