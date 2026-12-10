#include "apc.h"

int division(Dlist **head1, Dlist **tail1,
             Dlist **head2, Dlist **tail2,
             Dlist **headR, Dlist **tailR)
{
    Dlist *head3 = NULL, *tail3 = NULL;
    int count = 0;
    int res;

    // Check division by zero
    Dlist *temp = *head2;

    while(temp != NULL)
    {
        if(temp->data != 0)
            break;

        temp = temp->next;
    }

    if(temp == NULL)
    {
        printf("Error: Division by zero\n");
        return FAILURE;
    }

    // Copy dividend into temporary list
    Dlist *temp1 = *head1;

    while(temp1 != NULL)
    {
        insert_at_last(&head3, &tail3, temp1->data);
        temp1 = temp1->next;
    }

    // Repeated subtraction
    while(1)
    {
        res = compare_list(head3, *head2);

        if(res < 0)
            break;

        Dlist *headTemp = NULL, *tailTemp = NULL;

        subtraction(&head3, &tail3,
                    head2, tail2,
                    &headTemp, &tailTemp);

        // Free previous temporary list
        while(head3 != NULL)
        {
            Dlist *del = head3;
            head3 = head3->next;
            free(del);
        }

        head3 = headTemp;
        tail3 = tailTemp;

        count++;
    }

    // Store quotient in result list
    if(count == 0)
    {
        dl_insert_first(headR, tailR, 0);
    }
    else
    {
        int digits[20];
        int i = 0;

        while(count > 0)
        {
            digits[i++] = count % 10;
            count /= 10;
        }

        for(int j = 0; j < i; j++)
        {
            dl_insert_first(headR, tailR, digits[j]);
        }
    }

    // Free temporary list
    while(head3 != NULL)
    {
        Dlist *del = head3;
        head3 = head3->next;
        free(del);
    }

    return SUCCESS;
}
