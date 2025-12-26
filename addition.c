/*******************************************************************************************************************************************************************
*Title			: Addition
*Description		: This function performs addition of two given large numbers and store the result in the resultant list.
*Prototype		: int addition(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR);
*Input Parameters	: head1: Pointer to the first node of the first double linked list.
			: tail1: Pointer to the last node of the first double linked list.
			: head2: Pointer to the first node of the second double linked list.
			: tail2: Pointer to the last node of the second double linked list.
			: headR: Pointer to the first node of the resultant double linked list.
*Output			: Status (SUCCESS / FAILURE)
*******************************************************************************************************************************************************************/
#include "apc.h"



int addition(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR, Dlist **tailR)
{
    int carry = 0, sum, d1, d2, digit;
    Dlist *t1 = *tail1;
    Dlist *t2 = *tail2;

    while (t1 || t2 || carry)
    {
        d1 = (t1) ? t1->data : 0;
        d2 = (t2) ? t2->data : 0;

        sum = d1 + d2 + carry;
        digit = sum % 10;
        carry = sum / 10;

        if (insert_first(headR, tailR, digit) == FAILURE)
            return FAILURE;

        if (t1) t1 = t1->prev;
        if (t2) t2 = t2->prev;
    }

    return SUCCESS;
}
