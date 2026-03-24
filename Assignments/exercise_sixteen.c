#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct node
{
    int number;
    struct node* next;
} nnode;

void free_list(nnode* head) //memory cleanup function
{
    nnode* current = head;
    while (current != NULL)
    {
        nnode* temp = current;
        current = current->next;
        free(temp);
    }
}

int main()
{
    nnode* head = NULL; //start of the list
    nnode* tail = NULL; //end of the list
    char input[100];

    printf("Enter numbers or type 'end' to stop: \n");

    while (scanf("%99s", input) == 1 && strcmp(input, "end") != 0) //input loop
    {
        char* endptr;
        int val = (int)strtol(input, &endptr, 10); //converts string to an integer and checks if input is a number
        if (endptr == input || *endptr != '\0')
        {
            printf("Invalid input, please enter a number or type 'end' to stop.\n");
        }
        else
        {
            nnode* new_node = malloc(sizeof(nnode)); //we are out of memory if malloc returns null
            if (new_node == NULL)
            {
                printf("Memory allocation failed.\n");
                free_list(head);
                return 1;
            }
            new_node->number = val;
            new_node->next = NULL;

            if (head == NULL) //if list is empty head and tail point to the first node
            {
                head = new_node;
                tail = new_node;
            }
            else //if list has items the current tail links next pointer to the new node
            {
                tail->next = new_node;
                tail = new_node; //tail moves to the new node
            }
        }
    }

    printf("\nNumbers entered:\n"); //prints the numbers entered
    nnode* current = head;
    while (current != NULL)
    {
        printf("%d ", current->number);
        current = current->next;
    }
    printf("\n");

    free_list(head); //call for memory cleanup function

    printf("Memory freed!\n");
    return 0;
}
