#include <stdio.h>

int main() {
    int a, b, cnt = 0, sum_val = 0;

    scanf("%d %d", &a, &b);

    for (int i = a; i <= b; i++) {
        if (i % 5 == 0 || i % 7 == 0) {
            sum_val += i;
            cnt += 1;
        }
    }

    double mean = (double)sum_val / cnt;

    printf("%d %.1f", sum_val, mean);
    return 0;
}