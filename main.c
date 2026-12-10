/*
Name : Mahesh Babu Thoorpinti 
username :26018_250
Title : Arbitrary Precision Calculator (APC)
Description : Developed an Arbitrary Precision Calculator (APC)
              in C using doubly linked lists to perform arithmetic operations 
              on large integers beyond the standard data type limits. Implemented addition, 
              subtraction, multiplication, and division with sign handling and input validation.
*/

#include "apc.h"

int main(int argc , char *argv[])
{
	/* Declare the pointers */
      
	   Dlist *head1=NULL, *tail1=NULL;
        Dlist *head2=NULL, *tail2=NULL; 
        Dlist *headR=NULL, *tailR=NULL;

		int neg1=0,pos1=0;
		int neg2=0,pos2=0;
    // checking if argc not more than 4		
	if(argc !=4)
	{
		printf("Usage : ./apc operand1 operator operand2\n");
		return FAILURE;
	}
	//checking if operands consists any characters 	
	if(valid_number(argv[1]) || valid_number(argv[3]))
	{
		printf("Invalid Operand\n");
		return FAILURE;
	}
	// checking if operand1 negative or not
	if(argv[1][0] =='-')
	neg1=1;
	else
	pos1=1;
    // checking if operand2 negative or not
	if(argv[3][0] =='-')
	neg2=1;
	else
	pos2=1;
    //checking operator length not more than one
	if(strlen(argv[2]) != 1)
	{
		printf("Invalid operator\n");
		return FAILURE;
	}

	char operator=argv[2][0];


		switch (operator)
		{
			case '+':/* call the function to perform the addition operation */
                      digit_to_list(&head1, &tail1, &head2, &tail2, argv);

                      int cmp = compare_list(head1, head2);

						if(pos1 && pos2)
						{
							addition(&head1, &tail1, &head2, &tail2, &headR, &tailR);
							printf("Result: ");
						}
						else if(pos1 && neg2)
						{
							if(cmp >= 0)
							{
								subtraction(&head1, &tail1, &head2, &tail2,
											&headR, &tailR);
								printf("Result: ");
							}
							else
							{
								subtraction(&head2, &tail2, &head1, &tail1,
											&headR, &tailR);

								if(!is_zero(headR))
									printf("Result: -");
								else
									printf("Result: ");
							}
						}
						else if(neg1 && neg2)
						{
							addition(&head1, &tail1, &head2, &tail2, &headR, &tailR);

							if(!is_zero(headR))
								printf("Result: -");
							else
								printf("Result: ");
						}
						else if(neg1 && pos2)
						{
							if(cmp > 0)
							{
								subtraction(&head1, &tail1, &head2, &tail2,
											&headR, &tailR);

								if(!is_zero(headR))
									printf("Result: -");
								else
									printf("Result: ");
							}
							else if(cmp < 0)
							{
								subtraction(&head2, &tail2, &head1, &tail1,
											&headR, &tailR);

								printf("Result: ");
							}
							else
							{
								dl_insert_first(&headR, &tailR, 0);
								printf("Result: ");
							}
						}

						print_list(headR);
						printf("\n");
						break;
			case '-':	
				      /* call the function to perform the subtraction operation */
					    digit_to_list(&head1, &tail1, &head2, &tail2, argv);

						int negative = 0;
						int cmp1 = compare_list(head1, head2);

						if(pos1 && pos2)
						{
							if(cmp1 >= 0)
							{
								subtraction(&head1, &tail1, &head2, &tail2, &headR, &tailR);
							}
							else
							{
								subtraction(&head2, &tail2, &head1, &tail1, &headR, &tailR);
								negative = 1;
							}
						}
						else if(pos1 && neg2)
						{
							addition(&head1, &tail1, &head2, &tail2, &headR, &tailR);
						}
						else if(neg1 && pos2)
						{
							addition(&head1, &tail1, &head2, &tail2, &headR, &tailR);
							negative = 1;
						}
						else
						{
							if(cmp1 >= 0)
							{
								subtraction(&head1, &tail1, &head2, &tail2, &headR, &tailR);

								if(cmp1 > 0)
									negative = 1;
							}
							else
							{
								subtraction(&head2, &tail2, &head1, &tail1, &headR, &tailR);
							}
						}

						if(negative && !is_zero(headR))
							printf("Result: -");
						else
							printf("Result: ");

						print_list(headR);
						printf("\n");

						break;
			case '*':
			case 'X':
			case 'x':	
				/* call the function to perform the multiplication operation */
				digit_to_list(&head1,&tail1,&head2,&tail2,argv);
				multiplication(&head1,&tail1,&head2,&tail2,&headR,&tailR);
				int neg_res=neg1 ^ neg2;
				if(neg_res && !is_zero(headR))
					printf("Result: -");
				else
					printf("Result: ");

				print_list(headR);
				printf("\n");
				break;
			case '/':	
				/* call the function to perform the division operation */
				digit_to_list(&head1,&tail1,&head2,&tail2,argv);
				// comapring operand2 whether it is zero or not 
				 if(is_zero(head2))
				{
					printf("Error: Division by zero\n");
					break;
				}

				division(&head1, &tail1, &head2, &tail2,
						&headR, &tailR);

				int neg_res1 = neg1 ^ neg2;

				if(neg_res1 && !is_zero(headR))
					printf("Result: -");
				else
					printf("Result: ");

				print_list(headR);
				printf("\n");

                break;
	 default : printf("Invalid operation\n");		   
	}
	return 0;
}
