#include <stdio.h>

int main(void) {
    int account;
    double beginningBalance, totalCharges, totalCredits, creditLimit;
    double newBalance;


    printf("輸入帳號（輸入 -1 結束）：");
    scanf_s("%d", &account);

    while (account != -1) {
        printf("輸入月初餘額：");
        scanf_s("%lf", &beginningBalance);

        printf("輸入消費總額：");
        scanf_s("%lf", &totalCharges);

        printf("輸入總信用額：");
        scanf_s("%lf", &totalCredits);

        printf("輸入最高可用額度：");
        scanf_s("%lf", &creditLimit);

        // 計算新餘額
        newBalance = beginningBalance + totalCharges - totalCredits;

        // 檢查是否超過信用額度
        if (newBalance > creditLimit) {
            printf("帳號： %d\n", account);
            printf("信用額度：%.2f\n", creditLimit);
            printf("餘額：%.2f\n", newBalance);
            printf("已超過信用額度。\n");
        }

        printf("\n輸入帳號（輸入 -1 結束）：");
        scanf_s("%d", &account);
    }
    return 0;
}
