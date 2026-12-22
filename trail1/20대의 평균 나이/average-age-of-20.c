#include <stdio.h>

int main() {
    int sum_val = 0, cnt = 0;

    while (1) {
        int age;

        scanf("%d", &age);

        if (age >= 30 || age < 20)
            break;

        sum_val += age;
        cnt++;
    }

    double avg = (double)sum_val / cnt;

    printf("%.2lf", avg);
    return 0;
}