#include <stdio.h>
#include <stdbool.h>

int main() {
    int a, b, c;

    scanf("%d %d %d", &a, &b, &c);

    bool flag = false;
    for (int i = a; i <= b; i++) {
        if (i % c == 0) {
            flag = true;
            break;
        }
    }

    if (flag) {
        printf("YES");
    }
    else {
        printf("NO");
    }
    return 0;
}