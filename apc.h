#include<stdio.h>
#include <string.h>
#include <stddef.h>
#include <stdlib.h>
#ifndef APC_H
#define APC_H


#define SUCCESS 0
#define FAILURE -1

typedef struct node
{
	struct node *prev;
	int data;
	struct node *next;
}Dlist;

/* Include the prototypes here */

/*store the operands into the list */
void digit_to_list(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,char *argv[]);

/*Addition */
int addition(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR);

/*subtraction*/
int subtraction(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR);

/*Multiplication*/
int multiplication(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR);


/*Division */
int division(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR);

/* insert at first */
int dl_insert_first(Dlist **head, Dlist **tail, int data);

/*insert at last*/
int insert_at_last(Dlist **head,Dlist **tail,int data);

/*Leading zeros*/
void leading_zeroes(Dlist **headR, Dlist **tailR);

/*Compare operands*/
int compare_list(Dlist *head1,Dlist *head2);

/*Print list*/
void print_list(Dlist *head);

/*Validate number*/
int valid_number(char *str);

/*Checking zero*/
int is_zero(Dlist *head);

#endif
