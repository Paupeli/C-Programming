#include <stdio.h>
#include <string.h>

#define MAX_LIMIT 100
#define MAX_CHARS 10

int replace_char(char* str, const char* repl);

int main()
{
    char text[MAX_LIMIT]; //99 merkkiä ja \0
    char characters[MAX_CHARS]; //korvattavat ja korvaavat merkit
    int replacements = 0; //varastoi korvauksien määrän

    printf("Enter a string to modify: ");

    fgets(text, sizeof(text), stdin);
    text[strcspn(text, "\n")] = 0; //newline händläys

    printf("Enter the two characters (for example 'e3'): ");
    fgets(characters, sizeof(characters), stdin);
    characters[strcspn(characters, "\n")] = 0;

    replacements = replace_char(text, characters);

    if (replacements > 0)
    {
        printf("Number of replacements: %d\n", replacements);
        printf("Modified string: %s\n", text);
    }
    else
    {
        printf("String was not modified.\n");
    }
    return 0;
}

int replace_char(char* str, const char* repl)
{
    int count = 0;

    if (repl == NULL || strlen(repl) != 2)
    {
        return 0;
    }

    char first = repl[0]; //merkki mikä korvataan
    char replaced = repl[1]; //merkki millä korvataan

    while (*str != '\0')
    {
        if (*str == first)
        {
            *str = replaced;
            count++;
        }
        str++;
    }
    return count;
}
