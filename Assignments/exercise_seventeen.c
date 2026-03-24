#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <time.h>

bool generate_password(char* password_array, int size, const char* word)
{
    int word_length = strlen(word);
    int required_size = (word_length * 2) + 1;

    if (size < (required_size + 1))
    {
        return false;
    }

    int j = 0; //position tracker for array
    for (int i = 0; i < word_length; i++)
    {
        password_array[j++] = (char)((rand() % 95) + 32); //every other letter is a random character 32 to 126 (from space to tilde)
        password_array[j++] = word[i]; //every other letter is a letter from the word
    }
    password_array[j++] = (char)((rand() % 95) + 32); //password ends with a random character
    password_array[j] = '\0'; //null terminator

    return true;
}

int main()
{
    char input_word[32];
    char password[66]; //large enough for (31 * 2) +1 and terminator
    srand((unsigned int)time(NULL)); //random number generator


    printf("Enter a word or stop to quit: ");

    while (fgets(input_word, sizeof(input_word), stdin) != NULL && strcmp(input_word, "stop\n") != 0) //main loop
    {
        if (strchr(input_word, '\n') == NULL) //stops reading after 31 characters
        {
            printf("Error, entered word is too long.\n");

            int c; //buffer cleanup
            while ((c = getchar()) != '\n' && c != EOF);
        }
        else
        {
            input_word[strcspn(input_word, "\n")] = '\0'; //newline handling

            if (generate_password(password, sizeof(password), input_word))
            {
                printf("Password generated: %s\n", password);
            }
            else
            {
                printf("Error, too long password.\n\n");
            }
        }
        printf("\nEnter a word or stop to quit: ");
    }

    printf("Program finished.\n");
    return 0;
}
