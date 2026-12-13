#include <stdio.h>

int main() {
    int cnt_3 = 0, cnt_5 = 0;

    for (int i = 0; i < 10; i++) {
        int num;
        scanf("%d", &num);

        if (num % 3 == 0) {
            cnt_3 += 1;
        }
        if (num % 5 == 0) {
            cnt_5 += 1;
        }
    }

    printf("%d %d", cnt_3, cnt_5);
    return 0;
}