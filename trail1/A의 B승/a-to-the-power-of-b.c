#include <stdio.h>

int main() {
    int a, b;
    int sqrt = 1;

    scanf("%d %d", &a, &b);

    for (int i = 0; i < b; i++) {
        sqrt *= a;
    }

    printf("%d", sqrt);
    
    return 0;
}