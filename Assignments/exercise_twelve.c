#include <stdio.h>
#include <string.h>

#define MAX_LIMIT 100
#define MAX_COUNT_WORD 50

int count_words(const char* str, const char *word);

int main ()
{
    char text[MAX_LIMIT];
    char count_word[MAX_COUNT_WORD];
    int occurrences = 0; //varasto esiintyville sanoille

    while (strcmp(count_word, "stop") != 0) //main looppi
    {
        printf("\nEnter a string or type 'stop' to quit: ");
        fgets(text, sizeof(text), stdin);
        text[strcspn(text, "\n")] = '\0'; //newline händläys

        if (strcmp(text, "stop") == 0) //jos sana on "stop" looppi loppuu
        {
            strcpy(count_word, "stop");
        } else {
            printf("Enter a word to count or type 'stop' to quit: ");
            fgets(count_word, sizeof(count_word), stdin);
            count_word[strcspn(count_word, "\n")] = '\0';

            if (strcmp(count_word, "stop") != 0) //printtaa monta kertaa sana esiintyy stringissä
            {
                occurrences = count_words(text, count_word);
                printf("The word '%s' occurred %d time(s).\n", count_word, occurrences);
            }
        }
    }
    printf("Program ended.\n");
    return 0;
}

int count_words(const char* str, const char *word)
{
    int count = 0;
    int word_len = strlen(word);

    if (word_len == 0)
    {
        return 0;
    }

    const char *ptr = strstr(str, word); //palauttaa pointterin mistä sana alkaa (tai null jos ei löydy)

    while (ptr != NULL)
    {
        count++;
        ptr = strstr(ptr + word_len, word); //pointer arithmetic, skippaa löydetyn sanan "yli"
    }
    return count;
}

