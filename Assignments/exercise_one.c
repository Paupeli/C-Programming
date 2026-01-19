#include <stdio.h>

int main () {
    float busPrice, taxiPrice, money;
    int choice;

    printf("Enter the price of a bus ticket: ");
    scanf("%f", &busPrice);

    printf("Enter the price of a taxi trip: ");
    scanf("%f", &taxiPrice);

    printf("How much money do you have: ");
    scanf("%f", &money);

    while (money >= busPrice || money >= taxiPrice) {
        printf("\nAre you taking:\n");
        printf("1. Bus (%.2f)\n", busPrice);
        printf("2. Taxi (%.2f)\n", taxiPrice);
        printf("Enter your choice: ");
        scanf("%d", &choice);


        if (choice == 1) {
            if (money >= busPrice) {
                money -= busPrice;
                printf("You chose the bus. You have %.2f euros left.", money);
            } else {
                printf("You don't have enough money for the bus. \n");
            }
        }

        else if (choice == 2) {
            if (money >= taxiPrice) {
                money -= taxiPrice;
                printf("You chose the taxi. You have %.2f euros left", money);
            } else {
                printf("You don't have enough money for the taxi. \n");
            }
        }
    }

    printf("\nYou don't have enough money for bus or taxi. You need to walk.\n");

    return 0;
}