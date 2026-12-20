#include <stdio.h>

int main() {
    int n, num, sum_val = 0;

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &num);

        if (num % 2 == 1 && num % 3 == 0) {
            sum_val += num;
        }
    }

    printf("%d", sum_val);
    return 0;
}