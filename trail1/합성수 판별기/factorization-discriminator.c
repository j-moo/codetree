#include <stdio.h>
#include <stdbool.h>

int main() {
    int n;
    bool flag = false;

    scanf("%d", &n);

    for (int i = 2; i <= n-1; i++) {
        if (n % i == 0) {
            flag = true;
            break;
        }
    }

    if (flag) printf("C");
    else printf("N");
    return 0;
}