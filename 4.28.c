#include <stdio.h>

int main(void) {
    int code;        // 員工薪資代碼
    double salary;   // 計算後的週薪

    printf("輸入員工薪資代碼（1:經理, 2:時薪工人, 3:佣金工人, 4:計件工人, 0:結束）：");
    scanf_s("%d", &code);

    while (code != 0) {
        switch (code) {
        case 1: { // 經理
            double weeklySalary;
            printf("輸入經理固定週薪：");
            scanf_s("%lf", &weeklySalary);
            salary = weeklySalary;
            break;
        }
        case 2: { // 時薪
            double hoursWorked, hourlyRate;
            printf("輸入工作時數：");
            scanf_s("%lf", &hoursWorked);
            printf("輸入時薪：");
            scanf_s("%lf", &hourlyRate);
            if (hoursWorked <= 40)
                salary = hoursWorked * hourlyRate;
            else
                salary = 40 * hourlyRate + (hoursWorked - 40) * hourlyRate * 1.5;
            break;
        }
        case 3: { // 傭金員工
            double sales;
            printf("輸入本週銷售額：");
            scanf_s("%lf", &sales);
            salary = 250 + sales * 0.057;
            break;
        }
        case 4: { // 計件
            double itemsProduced, payPerItem;
            printf("輸入生產數量：");
            scanf_s("%lf", &itemsProduced);
            printf("輸入每件物品報酬：");
            scanf_s("%lf", &payPerItem);
            salary = itemsProduced * payPerItem;
            break;
        }
        default:
            printf("無效薪資代碼！\n");
            salary = 0;
        }

        if (salary > 0)
            printf("週薪為：$%.2f\n\n", salary);

        // 提示輸入下一位員工
        printf("輸入員工薪資代碼（1:經理, 2:時薪, 3:傭金員工, 4:計件員工, 0:結束）：");
        scanf_s("%d", &code);
    }

    printf("程式結束。\n");
    return 0;
}
