#include <stdio.h>
#include <stdlib.h>
#include "apc.h"

int create_list_from_string(Dlist **head, Dlist **tail, char *num)
{
    int i = 0;
    int is_negative = 0;

    if (num[0] == '-') 
    {
        is_negative = 1;
        i = 1;
    }

    for (; num[i] != '\0'; i++)
    {
        if (num[i] < '0' || num[i] > '9')
        {
            printf("Invalid character '%c' in number.\n", num[i]);
            return FAILURE;
        }

        if (insert_last(head, tail, num[i] - '0') == FAILURE)
        {
            printf("Error inserting node.\n");
            return FAILURE;
        }
    }

    // If number is negative, store the sign in first node
    if (is_negative && *head)
        (*head)->data *= -1;

    return SUCCESS;
}
