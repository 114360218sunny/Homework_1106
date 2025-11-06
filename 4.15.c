#include <stdio.h>
#include <math.h>

int main(void) {
    double principal = 5000.0;  // 本金
    double rate;                // 年利率
    int year;                   // 年數
    double amount;              // 本金加利息的總額

    printf("本金為 $%.2f，期限 15 年。\n\n", principal);
    printf("利率\t\t年數\t\t金額\n");
    printf("------------------------------------\n");

    // 利率從 10.0% 到 12.0%，每次增加 0.5%
    for (rate = 0.10; rate <= 0.12; rate += 0.005) {
        printf("年利率 %.1f%%\n", rate * 100);

        // 計算每一年的金額
        for (year = 1; year <= 15; year++) {
            amount = principal * pow(1.0 + rate, year);
            printf("\t第 %2d 年\t$%.2f\n", year, amount);
        }

        printf("\n");
    }

    return 0;
}
