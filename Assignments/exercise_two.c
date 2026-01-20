#include <stdio.h>

int main() {
    float income [12];
    float tax[12];
    float taxLow, taxHigh;
    float limit;
    float totalIncome = 0.0;
    int i;

    printf("Enter your tax rate: ");
    scanf("%f", &taxLow);

    printf("Enter your income limit: ");
    scanf("%f", &limit);

    printf("Enter your tax rate for the income over the limit: ");
    scanf("%f", &taxHigh);

    taxLow /= 100.0;
    taxHigh /= 100.0;

    for (i = 0; i < 12; i++) {
        printf("Enter your income for month %d: ", i + 1);
        scanf("%f", &income[i]);
    }

    for (i = 0; i < 12; i++) {
        float monthlyIncome = income[i];
        float monthlyTax;

        if (totalIncome >= limit) {
            monthlyTax = monthlyIncome * taxHigh;
        }
        else if (totalIncome + monthlyIncome <= limit) {
            monthlyTax = monthlyIncome * taxLow;
        }
        else {
            float underLimit = limit - totalIncome;
            float overLimit = monthlyIncome - underLimit;

            monthlyTax = underLimit * taxLow + overLimit * taxHigh;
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
