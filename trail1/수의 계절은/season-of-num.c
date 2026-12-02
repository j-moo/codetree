#include <stdio.h>

int main() {
    int month;

    scanf("%d", &month);

    if (3 <= month && month <= 5) {
        printf("Spring");
    } else if (6 <= month && month <= 8) {
        printf("Summer");
    } else if (9 <= month && month <= 11) {
        printf("Fall");
    } else {
        printf("Winter");
    }
}