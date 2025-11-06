#include <stdio.h>

int main(void) {
    int side1, side2, hypotenuse;

    printf("畢氏三元數 (邊長 <= 500) 如下：\n");
    printf(" side1\t side2\t hypotenuse\n");
    printf("----------------------------------\n");

    // 三重巢狀 for 迴圈
    for (side1 = 1; side1 <= 500; side1++)
    {
        for (side2 = side1; side2 <= 500; side2++)
        {  // 從 side1 開始避免重複
            for (hypotenuse = side2; hypotenuse <= 500; hypotenuse++)
            {
                if (side1 * side1 + side2 * side2 == hypotenuse * hypotenuse)
                {
                    printf("%6d\t%6d\t%6d\n", side1, side2, hypotenuse);
                }
            }
        }
    }

    return 0;
}
