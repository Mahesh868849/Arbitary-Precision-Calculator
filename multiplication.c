
#include "apc.h"

int multiplication(Dlist **head1, Dlist **tail1,
                   Dlist **head2, Dlist **tail2,
                   Dlist **headR, Dlist **tailR)
{
    Dlist *headR1 = NULL, *tailR1 = NULL;
    Dlist *headR2 = NULL, *tailR2 = NULL;

    Dlist *temp1, *temp2;
    int carry, product, digit, zero = 0;

    temp2 = *tail2;

    while(temp2 != NULL)
    {
        carry = 0;
        temp1 = *tail1;

        headR1 = NULL;
        tailR1 = NULL;

        while(temp1 != NULL)
        {
            product = (temp1->data * temp2->data) + carry;

            digit = product % 10;
            carry = product / 10;

            // Insert at beginning to maintain correct digit order
            dl_insert_first(&headR1, &tailR1, digit);

            temp1 = temp1->prev;
        }

        if(carry != 0)
        {
            dl_insert_first(&headR1, &tailR1, carry);
        }

        // Add zeros according to multiplier position
        for(int i = 0; i < zero; i++)
        {
            insert_at_last(&headR1, &tailR1, 0);
        }

        if(*headR == NULL)
        {
            *headR = headR1;
            *tailR = tailR1;
        }
        else
        {
            addition(headR, tailR, &headR1, &tailR1,
                     &headR2, &tailR2);

            *headR = headR2;
            *tailR = tailR2;

            headR2 = NULL;
            tailR2 = NULL;
        }

        temp2 = temp2->prev;
        zero++;
    }

    leading_zeroes(headR, tailR);

    return SUCCESS;
}

