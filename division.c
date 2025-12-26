/*******************************************************************************************************************************************************************
*Title			: Division
*Description		: This function performs division of two given large numbers and store the result in the resultant list.
*Prototype		: int division(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR);
*Input Parameters	: head1: Pointer to the first node of the first double linked list.
			: tail1: Pointer to the last node of the first double linked list.
			: head2: Pointer to the first node of the second double linked list.
			: tail2: Pointer to the last node of the second double linked list.
			: headR: Pointer to the first node of the resultant double linked list.
*Output			: Status (SUCCESS / FAILURE)
*******************************************************************************************************************************************************************/
#include "apc.h"

int division(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR, Dlist **tailR)
{
	/* Definition goes here */


    long long num1 = 0, num2 = 0;
    Dlist *temp;

    temp = *head1;
    while (temp)
    {
        num1 = num1 * 10 + temp->data;
        temp = temp->next;
    }

    temp = *head2;
    while (temp)
    {
        num2 = num2 * 10 + temp->data;
        temp = temp->next;
    }

    if (num2 == 0)
    {
        printf("Error: Division by zero!\n");
        return FAILURE;
    }

    long long result = num1 / num2;

    if (result == 0)
    {
        insert_last(headR, tailR, 0);
        return SUCCESS;
    }

    while (result)
    {
        insert_first(headR, tailR, result % 10);
        result /= 10;
    }

    return SUCCESS;
}


