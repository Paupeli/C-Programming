#include <stdio.h>
#include <stdbool.h>

bool read_positive(int* value);

int main()
{
    int guess;
    int wrong_input = 0;

    while (wrong_input < 3)
    {
        printf("Guess how much money I have.\n");

        if (read_positive(&guess))
        {
            printf("Wrong! I have %d euros.\n", (guess * 2) + 20);
        }
        else
        {
            printf("Incorrect input.\n");
            wrong_input++;
        }
    }
    printf("I give up! See you later!");
    return 0;
}

bool read_positive(int* value)
{
    int temp;
    printf("Enter a positive number: ");

    if (scanf("%d", &temp) == 1 && temp > 0)
    {
        *value = temp;
        return true;
    }
    else
    {
        while (getchar() != '\n');
    }
    return false;
}
