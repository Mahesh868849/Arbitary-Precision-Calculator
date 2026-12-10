#include "apc.h"
#include<stddef.h>

int subtraction(Dlist **head1, Dlist **tail1,
                Dlist **head2, Dlist **tail2,
                Dlist **headR, Dlist **tailR)
{
	/*Definition goes here*/
    int borrow = 0;
    int result;

    Dlist *temp1 = *tail1;
    Dlist *temp2 = *tail2;

    while (temp1 != NULL)
    {
        int num1 = temp1->data - borrow;
        int num2 = 0;

        if (temp2 != NULL)
        {
            num2 = temp2->data;
            temp2 = temp2->prev;
        }

        if (num1 < num2)
        {
            num1 = num1 + 10;
            borrow = 1;
        }
        else
        {
            borrow = 0;
        }

        result = num1 - num2;

        dl_insert_first(headR, tailR, result);

        temp1 = temp1->prev;
    }

    leading_zeroes(headR, tailR);

    return SUCCESS;
}