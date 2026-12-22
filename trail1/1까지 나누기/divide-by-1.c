#include <stdio.h>

int main() {
    int n, cnt = 0;

    scanf("%d", &n);

    for (int i = 1; i <= 5000; i++) {
        n /= i;
        cnt++;

        if (n <= 1) {
            printf("%d", cnt);
            break;
        }
    }
    return 0;
}