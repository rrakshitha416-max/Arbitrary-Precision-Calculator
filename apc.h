#ifndef APC_H
#define APC_H

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

#define SUCCESS 0
#define FAILURE -1

typedef int data_t;

/* Doubly linked list node */
typedef struct node
{
    struct node *prev;
    data_t data;
    struct node *next;
} Dlist;

/* Utility functions */
int insert_first(Dlist **head, Dlist **tail, data_t data);
int insert_last(Dlist **head, Dlist **tail, data_t data);
void print_list(Dlist *head);
void free_list(Dlist **head, Dlist **tail);
int create_list_from_string(Dlist **head, Dlist **tail, char *num_str);

/* Arithmetic functions */
int addition(Dlist **head1, Dlist **tail1,
             Dlist **head2, Dlist **tail2,
             Dlist **headR, Dlist **tailR);

int subtraction(Dlist **head1, Dlist **tail1,
                Dlist **head2, Dlist **tail2,
                Dlist **headR, Dlist **tailR);

int multiplication(Dlist **head1, Dlist **tail1,
                   Dlist **head2, Dlist **tail2,
                   Dlist **headR, Dlist **tailR);

int division(Dlist **head1, Dlist **tail1,
             Dlist **head2, Dlist **tail2,
             Dlist **headR, Dlist **tailR);

#endif /* APC_H */
