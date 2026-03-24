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

int sort_by_price (const void* a, const void* b) //if item A is cheaper -1 is returned and item is moved "up", if more expensive 1 is returned and if equal 0 is returned
{
    const menu_item* itemA = (const menu_item *) a;
    const menu_item* itemB = (const menu_item *) b;

    if (itemA-> price < itemB-> price) return -1;
    if (itemA ->price > itemB-> price) return 1;
    return 0;
}

int sort_by_name (const void* a, const void* b) //strcmp used to compare name strings alphabetically
{
    const menu_item* itemA = (const menu_item *) a;
    const menu_item* itemB = (const menu_item *) b;
    return strcmp (itemA -> name, itemB -> name);
}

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

        char* separator = strchr(line, ';');
        if (separator)
        {
            *separator = '\0';

            snprintf(menu[count].name, sizeof(menu[count].name), "%s", line);
            char* endptr;
            menu[count].price = strtod(separator + 1, &endptr);

            count++;
        }
    }
    fclose(file);

    int choice = 0;
    while (choice != 1 && choice != 2)
    {
        printf("Sort menu by: \n 1. Price\n 2. Name\nEnter choice 1 or 2: ");
        if (scanf("%d", &choice) != 1)
        {
            int c;
            while ((c = getchar()) != '\n' && c != EOF); //input handling
            choice = 0;
            printf("Invalid input. Enter option 1 or 2.\n");
        }
    }

    if (choice == 1) //qsort is called
    {
        qsort(menu, count, sizeof(menu_item), sort_by_price);
    } else
    {
        qsort(menu, count, sizeof(menu_item), sort_by_name);
    }

    printf("%35s\n", "---SORTED MENU ITEMS---");
    for (int i = 0; i < count; i++) //output handling
    {
        printf("%8.2f %s\n", menu[i].price, menu[i].name);
    }
    return 0;
}
