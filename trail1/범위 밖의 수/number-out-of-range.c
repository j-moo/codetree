#include <stdio.h>

int main() {
    int a;

    scanf("%d", &a);

    if (a < 10 || 20 < a) {
        printf("yes");
    }
    else {
        printf("no");
    }

}