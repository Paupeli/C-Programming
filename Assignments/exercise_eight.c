#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define ARRAY_SIZE 15

void print_numbers (const int *array, int count);

int main ()
{
    int numbers[ARRAY_SIZE];
    srand(time(NULL));

    for (int num = 0; num < ARRAY_SIZE; num++)
    {
        numbers[num] = rand() % 1000; //laitoin tähän rajaksi 1000 että output näyttää siistimmältä, en tiedä onko ok?
    }
    print_numbers (numbers, ARRAY_SIZE);
    return 0;
}

void print_numbers(const int *array, int count)
{
    for (int num = 0; num < count; num++)
    {
        printf("%8d\n", array[num]);
    }
}