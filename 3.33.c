#include <stdio.h>

int main(void) {
    int length, width;

    printf("块: ");
    scanf_s("%d", &length);

    printf("块糴: ");
    scanf_s("%d", &width);

    // 糷北︽计
    for (int i = 1; i <= length; i++) {
        // ず糷北–︽琍腹┪フ
        for (int j = 1; j <= width; j++) {
            // 材︽程︽┪–︽材籔程竚常琍腹
            if (i == 1 || i == length || j == 1 || j == width)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");  // 传︽
    }

    return 0;
}
