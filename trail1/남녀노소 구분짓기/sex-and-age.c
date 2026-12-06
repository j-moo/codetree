#include <stdio.h>

int main() {
    int gen, age;

    scanf("%d%d", &gen, &age);

    if (age >= 19) {
        if (gen == 0) {
            printf("MAN");
        }
        else {
            printf("WOMAN");
        }
    }
    else {
        if (gen == 0) {
            printf("BOY");
        }
        else {
            printf("GIRL");
        }
    }
    return 0;
}