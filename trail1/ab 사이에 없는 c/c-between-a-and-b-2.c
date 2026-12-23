#include <stdio.h>
#include <stdbool.h>

int main() {
    int a, b, c;
    bool flag = true;

    scanf("%d %d %d", &a, &b, &c);

    for (int i = a; i <= b; i++) {
        if (i % c == 0) {
            flag = false;
            break;
        }
    }

    if (flag) printf("YES\n");
    else printf("NO\n");
    return 0;
}