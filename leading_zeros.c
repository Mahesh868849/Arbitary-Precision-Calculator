#include "apc.h"

void leading_zeroes(Dlist **headR, Dlist **tailR)
{
    // removing unnecessary zeroes present before the number
    if (*headR == NULL)
        return;
    
    while ((*headR)->data == 0 && (*headR)->next != NULL)
    {
        Dlist *temp = *headR;

        *headR = (*headR)->next;
        (*headR)->prev = NULL;

        free(temp);
    }

    if (*headR == *tailR)
        (*headR)->prev = NULL;
}
int valid_number(char *str)
{
    int i = 0;

    // Check for empty string
    if(str[i] == '\0')
        return FAILURE;

    // Check optional negative sign
    if(str[i] == '-')
        i++;

    // Check if at least one digit is present
    if(str[i] == '\0')
        return FAILURE;

    // Check whether all characters are digits
    while(str[i] != '\0')
    {
        if(str[i] < '0' || str[i] > '9')
            return FAILURE;

        i++;
    }

    return SUCCESS;
}
int is_zero(Dlist *head)
{
    while(head != NULL)
    {
        if(head->data != 0)
            return 0;

        head = head->next;
    }

    return 1;
}