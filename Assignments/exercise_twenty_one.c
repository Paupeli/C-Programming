#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX_LINE 100
#define NAME_SIZE 50

int main()
{
    char filename[NAME_SIZE];
    char line[MAX_LINE];
    FILE* file;
    int file_read = 0;

    while (file_read == 0)
    {
        printf("Enter the file name: ");
        scanf("%49s", filename);

        file = fopen(filename, "r");

        if (file != NULL)
        {
            file_read = 1;
        }
        else
        {
            printf("Error, could not open file %s. Please enter the correct filename.\n", filename);
        }
    }

    while (fgets(line, sizeof(line), file) != NULL)
    {
        line[strcspn(line, "\r\n")] = 0;

        char* asterisk_ptr = strchr(line, '*'); //check if line starts with $ and contains *

        if (line[0] == '$' && asterisk_ptr != NULL)
        {
            unsigned char calculated_checksum = 0;
            int original_checksum = 0;

            int i = 1; //calculate checksum by XORing
            while (line[i] != '*' && line[i] != '\0')
            {
                calculated_checksum ^= (unsigned char)line[i];
                i++;
            }

            sscanf(asterisk_ptr + 1, "%x", &original_checksum); //parse the hexadecimal checksum

            if (calculated_checksum == (unsigned char)original_checksum)
            {
                printf("[ OK ] %s\n", line);
            }
            else
            {
                printf("[FAIL] %s\n", line);
            }
        }
    }

    fclose(file);
    return 0;
}
