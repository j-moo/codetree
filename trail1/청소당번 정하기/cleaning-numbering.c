#include <stdio.h>

int main() {
    int n, cnt_c = 0, cnt_h = 0, cnt_t = 0;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        if (i % 12 == 0) {
            cnt_t += 1;
        }
        else if (i % 3 == 0) {
            cnt_h += 1;
        }
        else if (i % 2 == 0) {
            cnt_c += 1;
        }
    }

    printf("%d %d %d", cnt_c, cnt_h, cnt_t);
    return 0;
}