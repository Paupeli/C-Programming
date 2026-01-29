#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void print_menu();
int get_choice();
void roll_d6();
void roll_d10();

int main()
{
    int choice = 0;

    srand(time(NULL));

    while (choice != 3)
    {
        print_menu();
        choice = get_choice();

        if (choice == 1)
            roll_d6();
        else if (choice == 2)
            roll_d10();
        else if (choice != 3)
            printf("Invalid choice. Choose 1, 2 or 3.\n");
    }
    printf("Program finished.\n");
    return 0;
}

void print_menu()
{
    printf("1. Roll D6\n");
    printf("2. Roll D10\n");
    printf("3. Quit\n");
    printf("Enter your choice: ");
}

int get_choice()
{
    int choice;

    while (scanf("%d", &choice) != 1)
    {
        printf("Invalid input. Choose 1, 2 or 3: \n");
        while (getchar() != '\n');
    }

    return choice;
}

void roll_d6()
{
    int value = 1 + rand()/((RAND_MAX + 1u)/6);
    printf("The rolled number is %d.\n", value);
}

void roll_d10()
{
    int value = 1 + rand()/((RAND_MAX + 1u)/10);
    printf("The roll number is %d.\n", value);
}



