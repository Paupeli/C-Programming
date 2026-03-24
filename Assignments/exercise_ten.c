#include <stdio.h>
#include <string.h>
#define MAX_LIMIT 100

int main()
{
    char string[MAX_LIMIT];

    printf("Enter a string or type 'stop' to exit: ");

    if (fgets(string, MAX_LIMIT, stdin) != NULL)
    {
        string[strcspn(string, "\n")] = '\0';
        while (strcmp(string, "stop") != 0)
        {
            printf("Length: %zu\n\n", strlen(string));

            printf("Enter a string or type 'stop' to exit: ");
            if (fgets(string, MAX_LIMIT, stdin) != NULL)
            {
                string[strcspn(string, "\n")] = '\0';
            }
            else
            {
                strcpy(string, "stop");
            }
        }
    }
    printf("Program finished.\n");
    return 0;
}
