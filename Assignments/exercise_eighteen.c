#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int main()
{
    int input = 0;
    int random_number = 0;
    int result = 0;

    srand(time(NULL));

    do
    {
        printf("Enter a number between 0 and 15 or a negative number to stop: ");

        if (scanf("%d", &input) != 1)
        {
            printf("Invalid input. Enter a number between 0 and 15 or a negative number to stop.\n");

            while (getchar() != '\n'); //input error handling
            input = 0;
        }


        else if (input >= 0 && input <= 15)
        {
            random_number = rand();
            printf("Random number in hexadecimal: %X\n", random_number);
            result = (random_number >> input) & 0x3F; //shifts bits to the right and keeps bits from 0 to 5, discards everything else

            printf("Result in hexadecimal: %02X\n\n", result); //two digits and leading zero
        } else if (input > 15)
        {
            printf("Number out of range. Use numbers from 0 to 15.\n");
        }
    } while (input >= 0);
    printf("Program finished.\n");
    return 0;
}

