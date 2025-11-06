#include <stdio.h>

int main(void) {
    double principal;  // 本金
    double rate;       // 年利率
    int days;          // 貸款天數
    double interest;   // 計算出的利息

    printf("輸入貸款本金（輸入 -1 結束）：");
    scanf_s("%lf", &principal);

    while (principal != -1) {
        printf("輸入利率：");
        scanf_s("%lf", &rate);
        printf("輸入貸款天數：");
        scanf_s("%d", &days);

        // 單利公式：利息 = 本金 × 利率 × 天數 / 365
        interest = principal * rate * days / 365.0;

        printf("利息費用為 $%.2f\n", interest);
        printf("\n輸入貸款本金（輸入 -1 結束）：");
        scanf_s("%lf", &principal);
    }
    return 0;
}

