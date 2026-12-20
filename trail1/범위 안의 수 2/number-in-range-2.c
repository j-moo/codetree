#include <stdio.h>

int main() {
    int sum_val = 0, cnt = 0;
    double avg;

    for (int i = 0; i < 10; i++) {
        int n;
        scanf("%d", &n);

        if (n >= 0 && n <= 200) {
            sum_val += n;
            cnt++;
        }
    }

    avg = (double)sum_val / cnt;

    printf("%d %.1lf", sum_val, avg);
    return 0;
}