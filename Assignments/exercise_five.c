#include <stdio.h>

int read_range(int low, int high);

int main () {
    printf("Let's play!\n");

    for (int i = 0; i < 3; i++) {
        printf("\nRoll a die and enter your result.\n");
        int roll = read_range(1, 6);

        if (roll == 6)
        {
            printf("I rolled 6 as well. It's a tie!\n");
        } else
        {
            printf("I rolled %d. I win.\n", roll + 1);
        }
    }
    printf("Better luck next time. Bye!\n");
    return 0;
}

int read_range(int low, int high){
    int number;
    int selection = 0;

    while (selection == 0)
    {
        printf("Enter a number between %d and %d: ",low, high);
        if (scanf("%d", &number) != 1)
        {
            printf("Invalid input.\n");
            while (getchar() != '\n');
        }
        else if (number < low || number > high)
        {
            printf("The number is out of range. Roll again.\n");
        }
        else
        {
            selection = 1;
        }
    }
return number;
}

