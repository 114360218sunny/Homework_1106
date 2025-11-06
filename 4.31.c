#include <stdio.h>

void printDiamond() {
    const int SIZE = 5;            // 鑽石的半徑
    const int TOTAL_ROWS = 2 * SIZE - 1;

    for (int row = 1; row <= TOTAL_ROWS; row++) {
        // 計算當前行對應的星號數
        int stars = row <= SIZE ? 2 * row - 1 : 2 * (TOTAL_ROWS - row + 1) - 1;
        int spaces = (2 * SIZE - 1 - stars) / 2;  // 空格數

        for (int s = 0; s < spaces; s++) printf(" ");
        for (int s = 0; s < stars; s++) printf("*");
        printf("\n");
    }
}

int main() {
    printDiamond();
    return 0;
}
