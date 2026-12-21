#include <stdio.h>

int main() {
    int n;
    int sum_val = 0;

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        int num;
        scanf("%d", &num);

        sum_val += num;
    }

    double avg = (double)sum_val / n;

    printf("%d %.1lf", sum_val, avg);
    return 0;
}