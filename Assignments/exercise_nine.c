#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define ARRAY_SIZE 20

int find_first(const unsigned int* array, unsigned int what);

int main()
{
    unsigned int numbers[ARRAY_SIZE];
    unsigned int num_searched = 1;
    int result = 0;

    srand(time(NULL));

    printf("Numbers:\n");
    for (int num = 0; num < ARRAY_SIZE - 1; num++)
    {
        numbers[num] = (rand() % 20) + 1;
        printf("%u\n", numbers[num]);
    }
    numbers[ARRAY_SIZE - 1] = 0;
    printf("%u\n", numbers[ARRAY_SIZE - 1]);

    while (num_searched != 0)
    {
        printf("\nEnter a number to search for or 0 to stop: ");
        if (scanf("%u", &num_searched) != 1)
        {
            printf("Invalid input. Enter a number.\n");
            while (getchar() != '\n');
        }
        else if (num_searched != 0)
        {
            if (result != -1)
            {
                result = find_first(numbers, num_searched);
                printf("Number found at index %d\n", result + 1);
            }
            else
            {
                printf("Number not found.\n");
            }
        }
    }
    printf("Program finished.\n");
    return 0;
}

int find_first(const unsigned int* array, unsigned int what)
{
    int index = 0;

    while (array[index] != 0)
    {
        if (array[index] == what)
        {
            return index;
        }
        index++;
    }
    return -1;
}
