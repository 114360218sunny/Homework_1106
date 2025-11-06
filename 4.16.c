#include <stdio.h>

int main(void) {
    int row, col;
    int size = 10;

    // (a)
    printf("(a)\n");
    for (row = 1; row <= size; row++) {
        for (col = 1; col <= row; col++) {
            printf("%s", "*");
        }
        printf("\n");
    }

    // (b)
    printf("\n(b)\n");
    for (row = size; row >= 1; row--) {
        for (col = 1; col <= row; col++) {
            printf("%s", "*");
        }
        printf("\n");
    }

    // (c)
    printf("\n(c)\n");
    for (row = size; row >= 1; row--) {
        for (col = size; col > row; col--) {
            printf("%s", " "); // 印空白
        }
        for (col = 1; col <= row; col++) {
            printf("%s", "*");
        }
        printf("\n");
    }

    // (d)
    printf("\n(d)\n");
    for (row = 1; row <= size; row++) {
        for (col = size; col > row; col--) {
            printf("%s", " "); // 印空白
        }
        for (col = 1; col <= row; col++) {
            printf("%s", "*");
        }
        printf("\n");
    }



    return 0;
}
