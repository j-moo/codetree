#include <stdio.h>

int main() {
    // Please write your code here.
    int n;

    scanf("%d", &n);

    for (int i = n; i <= (5 * n); i += n) {
        printf("%d ", i);
    }
    return 0;
}