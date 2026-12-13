#include <stdio.h>

int main() {
    int cnt = 0;

    for (int i = 0; i < 10; i++) {
        int num;
        scanf("%d", &num);

        if (num % 2 == 1) {
            cnt += 1;
        }
    }

    printf("%d", cnt);
    return 0;
}