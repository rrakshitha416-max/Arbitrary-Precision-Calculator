#include "apc.h"

int insert_first(Dlist **head, Dlist **tail, data_t data)
{
    Dlist *new = malloc(sizeof(Dlist));
    if (!new)
        return FAILURE;

    new->data = data;
    new->prev = NULL;
    new->next = *head;

    if (*head)
        (*head)->prev = new;
    else
        *tail = new;

    *head = new;
    return SUCCESS;
}

int insert_last(Dlist **head, Dlist **tail, data_t data)
{
    Dlist *new = malloc(sizeof(Dlist));
    if (!new)
        return FAILURE;

    new->data = data;
    new->next = NULL;
    new->prev = *tail;

    if (*tail)
        (*tail)->next = new;
    else
        *head = new;

    *tail = new;
    return SUCCESS;
}

void print_list(Dlist *head)
{
    while (head)
    {
        printf("%d", head->data);
        head = head->next;
    }
    printf("\n");
}

void free_list(Dlist **head, Dlist **tail)
{
    Dlist *temp;
    while (*head)
    {
        temp = *head;
        *head = (*head)->next;
        free(temp);
    }
    *tail = NULL;
}

int create_list_from_string(Dlist **head, Dlist **tail, char *num_str)
{
    int i = 0;
    while (num_str[i])
    {
        if (!isdigit(num_str[i]))
            return FAILURE;
        insert_last(head, tail, num_str[i] - '0');
        i++;
    }
    return SUCCESS;
}
