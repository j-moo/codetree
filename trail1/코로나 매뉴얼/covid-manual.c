#include <stdio.h>

int main() {
    int a1, b1, c1;
    char a2, b2, c2;

    scanf("%c %d %c %d %c %d", &a2, &a1, &b2, &b1, &c2, &c1);

    if (a2 == 'Y' && a1 >= 37) {
        if ((b2 == 'Y' && b1 >= 37) || (c2 == 'Y' && c1 >= 37)) {
            printf("E");
        }
        else {
            printf("N");
        }
    }
    else {
        if ((b2 == 'Y' && b1 >= 37) && (c2 == 'Y' && c1 >= 37)) {
            printf("E");
        }
        else {
            printf("N");
        }
    }
    return 0;
}