#include <stdio.h>

int main() {
    float income [12];
    float tax[12];
    float rateLow, rateHigh;
    float limit;
    float totalIncome = 0.0;
    int i;

    printf("Enter your tax rate: ");
    scanf("%f", &rateLow);

    printf("Enter your income limit: ");
    scanf("%f", &limit);

    printf("Enter your tax rate for the income over the limit: ");
    scanf("%f", &rateHigh);

    rateLow /= 100.0;
    rateHigh /= 100.0;

    for (i = 0; i < 12; i++) {
        printf("Enter your income for month %d: ", i + 1);
        scanf("%f", &income[i]);
    }

    for (i = 0; i < 12; i++) {
        float monthlyIncome = income[i];
        float monthlyTax;

        if (totalIncome >= limit) {
            monthlyTax = monthlyIncome * rateHigh;
        }
        else if (totalIncome + monthlyIncome <= limit) {
            monthlyTax = monthlyIncome * rateLow;
        }
        else {
            float underLimit = limit - totalIncome;
            float overLimit = monthlyIncome - underLimit;

            monthlyTax = underLimit * rateLow + overLimit * rateHigh;
        }

        tax[i] = monthlyTax;
        totalIncome += monthlyIncome;
    }

    printf("\n%5s %10s %10s\n", "month", "income", "tax");

    for (i = 0; i < 12; i++) {
        printf("%5d %10.2f %10.2f\n", i + 1, income[i], tax[i]);
    }

    return 0;
}
