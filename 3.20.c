#include <stdio.h>

int main(void) {
    double hours;     // 工作時數
    double rate;      // 時薪
    double salary;    // 總薪資

    printf("輸入工作時數（輸入 -1 結束）：");
    scanf_s("%lf", &hours);

    while (hours != -1) {
        printf("輸入工人的時薪（$00.00）：");
        scanf_s("%lf", &rate);

        // 若超過 40 小時，超出部分用 1.5 倍時薪計算
        if (hours <= 40) {
            salary = hours * rate;
        }
        else {
            salary = 40 * rate + (hours - 40) * rate * 1.5;
        }

        printf("薪資為 $%.2f\n", salary);
        printf("\n輸入工作時數（輸入 -1 結束）：");
        scanf_s("%lf", &hours);
    }

    return 0;
}
