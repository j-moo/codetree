#include <stdio.h>

int main() {
    int month;

    scanf("%d", &month);

    if (month % 2 == 0) {
        if (month <= 7) {
            if (month == 2) {
                printf("28");
            }
            else {
                printf("30");
            }
        }
        else {
            printf("31");
        }
    }
    else {
        if (month <= 7) {
            printf("31");
        }
        else {
            printf("30");
        }
    }
    return 0;
}