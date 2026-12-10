#include "apc.h"

int compare_list(Dlist *head1, Dlist *head2)
{
    Dlist *temp1 = head1;
    Dlist *temp2 = head2;

    int count1 = 0, count2 = 0;

    // Count digits in first list
    while(temp1 != NULL)
    {
        count1++;
        temp1 = temp1->next;
    }

    // Count digits in second list
    while(temp2 != NULL)
    {
        count2++;
        temp2 = temp2->next;
    }

    // Compare number of digits
    if(count1 > count2)
        return 1;

    if(count1 < count2)
        return -1;

    // Same number of digits: compare digit by digit
    temp1 = head1;
    temp2 = head2;

    while(temp1 != NULL && temp2 != NULL)
    {
        if(temp1->data > temp2->data)
            return 1;

        if(temp1->data < temp2->data)
            return -1;

        temp1 = temp1->next;
        temp2 = temp2->next;
    }

    return 0;
}