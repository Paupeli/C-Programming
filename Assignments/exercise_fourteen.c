#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

#define LINECOUNT 100
#define LINESIZE 82 //80 characters and newline \n and null \0
#define NAMESIZE 100

int main ()
{
    char lines[LINECOUNT][LINESIZE];
    char filename[NAMESIZE];
    FILE *my_file;
    int line_count = 0;
    int i, j; //line number and character position

    printf("Enter the filename: ");
    if (scanf("%99s", filename) != 1)
    {
        return 1;
    }

    my_file = fopen(filename, "r");
    if (my_file == NULL)
    {
        fprintf(stderr, "Could not open %s file for reading.\n", filename);
        return EXIT_FAILURE;
    }

    while (line_count < LINECOUNT && fgets(lines[line_count], LINESIZE, my_file) != NULL)
    {
        line_count++;
    }
    fclose(my_file); //checks if array is full and if a line was read successfully, then closes the file

    for (i = 0; i < line_count; i++) //selects the line
    {
        size_t length = strlen(lines[i]); //length of the current line

        for (j = 0; j < length; j++) //selects the character in the line
        {
            lines[i][j] = (char)toupper((unsigned char)lines[i][j]); //changes lowercase characters to uppercase
        }
    }

    my_file = fopen(filename, "w");
    if (my_file == NULL)
    {
        fprintf(stderr, "Could not open %s file for writing.\n.", filename);
        return EXIT_FAILURE;
    }
    for (i = 0; i < line_count; i++)
    {
        fputs(lines[i], my_file);
    }
    fclose(my_file); //writes back to the file

    printf("Finished writing lines, program ended.\n");
    return 0;
}