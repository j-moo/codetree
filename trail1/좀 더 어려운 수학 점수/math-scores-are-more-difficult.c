#include <stdio.h>

int main() {
    int a_math, a_english, b_math, b_english;

    scanf("%d%d%d%d", &a_math, &a_english, &b_math, &b_english);

    if (a_math == b_math) {
        if (a_english > b_english) {
            printf("A");
        }
        else {
            printf("B");
        }
    }
    else {
        if (a_math > b_math) {
            printf("A");
        }
        else {
            printf("B");
        }
    }
    return 0;
}