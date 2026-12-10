#include "apc.h"

void digit_to_list(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,char *argv[])
{
    int i=0,data;
    // checking first operand is negative or not
    if(argv[1][0]=='-')
       i=1;
    // convering atoi
    while(argv[1][i] !='\0')
    {
        data=argv[1][i]-'0';
        insert_at_last(head1,tail1,data);
        i++;
    } 
     // checking second operand is negative or not
    i=0;
    if(argv[3][0]=='-')
      i=1;
    // converting atoi  
    while(argv[3][i] !='\0')
    {
        data=argv[3][i]-'0';
        insert_at_last(head2,tail2,data);
        i++;
    }  
   
}