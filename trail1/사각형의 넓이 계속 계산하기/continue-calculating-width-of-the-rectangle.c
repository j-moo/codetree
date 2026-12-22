#include <stdio.h>

int main() {
    while (1) {
        int width, height;
        char str;

        scanf("%d %d %c", &width, &height, &str);

        printf("%d\n", width * height);

        if (str == 'C')
            break;
    }
    return 0;
}