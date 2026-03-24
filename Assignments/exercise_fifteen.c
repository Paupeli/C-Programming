#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX_ITEMS 40
#define MAX_LINE 100

typedef struct menu_item_
{
    char name[50];
    double price;
} menu_item;

int main()
{
    menu_item menu[MAX_ITEMS];
    char filename[100];
    FILE* file;
    int count = 0;

    printf("Enter the filename: ");
    if (scanf("%99s", filename) != 1)
        return 1;

    file = fopen(filename, "r");
    if (file == NULL)
    {
        fprintf(stderr, "Error opening the file %s.\n", filename);
        return EXIT_FAILURE;
    }
    char line[MAX_LINE];
    while (count < MAX_ITEMS && fgets(line, sizeof(line), file))
    {
        line[strcspn(line, "\r\n")] = 0; //newline character handling

        char* separator = strchr(line, ';'); //finds the semicolon that separates the name from the price
        if (separator)
        {
            *separator = '\0'; //splits the string into two

            snprintf(menu[count].name, sizeof(menu[count].name), "%s", line); //copy the name into the struct
            char* endptr; //convert the price from the string to a double
            menu[count].price = strtod(separator + 1, &endptr);

            count++;
        }
    }
    fclose(file);

    printf("%32s\n", "---MENU ITEMS---");
    for (int i = 0; i < count; i++) //output handling
    {
        printf("%8.2f %s\n", menu[i].price, menu[i].name);
    }
    return 0;
}
