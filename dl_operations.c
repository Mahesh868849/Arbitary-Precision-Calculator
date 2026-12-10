#include "apc.h"

// inserting the data at first
int dl_insert_first(Dlist **head, Dlist **tail, int data)
{

    Dlist *newnode=malloc(sizeof(Dlist));
    if(newnode==NULL)
    {
        return FAILURE;
    }
    newnode->data=data;
    newnode->prev=NULL;
    newnode->next=NULL;

    if(*head==NULL)
    {
        *head=newnode;
        *tail=newnode;
        
        return SUCCESS;
    }
    
    newnode->next=*head;
    (*head)->prev=newnode;
    
    *head=newnode;
    
    return SUCCESS;

}
// inserting data at last
int insert_at_last(Dlist **head,Dlist **tail,int data)
{
    Dlist *newnode=malloc(sizeof(Dlist));
    
    if(newnode==NULL)
    {
        return FAILURE;
    }
    newnode->data=data;
    newnode->prev=NULL;
    newnode->next=NULL;
    
    if(*head==NULL)
    {
        *head=newnode;
        *tail=newnode;
        
        return SUCCESS;
    }
    newnode->prev=*tail;
    (*tail)->next=newnode;
    
    *tail=newnode;
    
    return SUCCESS;
}