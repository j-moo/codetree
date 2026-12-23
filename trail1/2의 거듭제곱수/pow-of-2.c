#include <stdio.h>

int main() {
    int n, cnt = 0;

    scanf("%d", &n);

    while (1) {
        if (n == 1)
            break;
        
        n /= 2;
        cnt++;
    }

    printf("%d", cnt);
    return 0;
}