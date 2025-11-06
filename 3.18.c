#include <stdio.h>

int main(void) {
    double sales;   // 銷售金額
    double salary;  // 計算後的薪資

    printf("輸入銷售金額（美元）（輸入 -1 結束）：");
    scanf_s("%lf", &sales);

    while (sales != -1) {
        salary = 200.0 + sales * 0.09;  // 200 基本薪 + 9% 佣金
        printf("薪資為：$%.2f\n", salary);

        printf("輸入銷售金額（美元）（輸入 -1 結束）：");
        scanf_s("%lf", &sales);
    }

    return 0;
}
