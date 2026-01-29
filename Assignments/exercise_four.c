#include <stdio.h>

int read_integer();

int main()
{
    int number;
    int count = 0;
    int sum = 0;
    printf("Enter positive integers or a negative integer to stop: ");

    while ((number = read_integer()) >= 0) {
        sum += number;
        count++;
        printf("Enter positive integers or a negative integer to stop: ");
    }

    if (count > 0) {
        double average = (double)sum / count;
        printf("You entered %d positive integer(s). The average is: %.3f\n", count, average);
    } else {
        printf("You didn't enter any positive integers.\n");
    }
    return 0;
}

int read_integer()
{
    int value;

    while (scanf("%d", &value) != 1) {
        printf("Invalid input. Enter a positive integer or a negative number to stop.\n");
        while (getchar() != '\n');
    }
    return value;
}