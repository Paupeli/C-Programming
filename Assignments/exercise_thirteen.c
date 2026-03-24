#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

#define NAMESIZE 100 //filename length set to 100 characters

int main ()
{
    FILE *my_file; //pointer to the file
    char filename[NAMESIZE]; //array to hold the input
    int num, count = 0; //track the current nmber read and how many
    int min = INT_MAX;
    int max = INT_MIN; //starting at the max and min value

    printf("Enter the filename: ");
    if (scanf("%99s", filename) != 1)
    {
        fprintf(stderr, "Invalid filename.\n");
        return EXIT_FAILURE;
    } //stops at 99 characters if the user enters a too long name

    my_file = fopen(filename, "r");
    if (my_file == NULL)
    {
        fprintf(stderr, "No file %s was found.\n", filename);
        return EXIT_FAILURE;
    } //opens file, if it does not exist returns null

    while (fscanf(my_file, "%d", &num) == 1)
    {
        count++;
        if (num < min) min = num;
        if (num > max) max = num;
    } //looks for an integer, at the end of the file or if a letter is found returns 0 or eof and loop stops

    if (count > 0) //shows results
    {
        printf("Count of numbers: %d\n", count);
        printf("Lowest number: %d\n", min);
        printf("Highest number: %d\n", max);
    } else
    {
        printf("No valid integers found.\n");
    }
    fclose(my_file);
    return EXIT_SUCCESS;
}