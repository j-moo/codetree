#include <stdio.h>
#include <stdbool.h>

int main() {
    int n;
    bool flag = true;

    for (int i = 0; i < 5; i++) {
        scanf("%d", &n);

        if (n % 3 != 0) {
            flag = false;
            break;
        }
    }

    if (flag) printf("1\n");
    else printf("0\n");
    return 0;
}