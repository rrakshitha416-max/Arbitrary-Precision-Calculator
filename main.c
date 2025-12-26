/**************************************************************************************************************************************************************
*Title		: main function(Driver function)
*Description	: This function is used as the driver function for the all the functions
***************************************************************************************************************************************************************/
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#include "apc.h"

// Helper prototypes
int parse_number(const char *str);


int main()
{
    Dlist *head1 = NULL, *tail1 = NULL;
    Dlist *head2 = NULL, *tail2 = NULL;
    Dlist *headR = NULL, *tailR = NULL;

    char option, operator;
    char num1[1000], num2[1000];

    do
    {
		printf("Enter first number: ");
        scanf("%s", num1);
        if (create_list_from_string( &head1, &tail1, num1) == FAILURE)
            return FAILURE;


        // ✅ Validate first number
        int i = 0, valid = 1;
        if (num1[0] == '-') i = 1;
        for (; num1[i] != '\0'; i++)
        {
            if (!isdigit(num1[i])) {
                valid = 0;
                break;
            }
        }
        if (!valid) {
            printf("Invalid number input!\n");
            continue;
        }

        printf("Enter operator (+ - * /): ");
        scanf(" %c", &operator);

        if (operator != '+' && operator != '-' && operator != '*' && operator != '/')
        {
            printf("Invalid operator! Try again.\n");
            continue;
        }

        printf("Enter second number: ");
        scanf("%s", num2);
		if (create_list_from_string( &head2, &tail2, num2) == FAILURE)
            return FAILURE;


        // ✅ Handle double signs (like “- -32”)
        if (num2[0] == '-' && (operator == '-' || operator == '+'))
        {
            if (operator == '-') operator = '+';
            else if (operator == '+') operator = '-';
            // Remove extra '-' for correct number storage
            memmove(num2, num2 + 1, strlen(num2));
        }

        // ✅ Validate second number
        i = 0; valid = 1;
        if (num2[0] == '-') i = 1;
        for (; num2[i] != '\0'; i++)
        {
            if (!isdigit(num2[i])) {
                valid = 0;
                break;
            }
        }
        if (!valid) {
            printf("Invalid number input!\n");
            continue;
        }

        // ✅ Convert strings to linked lists
        create_list_from_string(num1, &head1, &tail1);
        create_list_from_string(num2, &head2, &tail2);

        // ✅ Perform operation
        switch (operator)
        {
            case '+':
                addition(&head1, &tail1, &head2, &tail2, &headR, &tailR);
                printf("Result: ");
                print_list(headR);
                break;
            case '-':
                subtraction(&head1, &tail1, &head2, &tail2, &headR, &tailR);
                printf("Result: ");
                print_list(headR);
                break;
            case '*':
                multiplication(&head1, &tail1, &head2, &tail2, &headR, &tailR);
                printf("Result: ");
                print_list(headR);
                break;
            case '/':
                division(&head1, &tail1, &head2, &tail2, &headR, &tailR);
                printf("Result: ");
                print_list(headR);
                break;
        }

        // Free memory for next loop
        free_list(&head1, &tail1);
        free_list(&head2, &tail2);
        free_list(&headR, &tailR);

        printf("Want to continue? Press [yY | nN]: ");
        scanf(" %c", &option);

    } while (option == 'y' || option == 'Y');

    return 0;
}
