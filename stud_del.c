#include"student.h"
void Deletealltherecords(SLL **head)
{
  if(*head==0)
  {
    printf("Records not found\n");
    return;
  }
  SLL *del=*head;
  while(*head)
    {
      *head=(*head)->next;
      free(del);
      del=*head;
    }
  printf("All nodes Deleted\n");
}
void Deletearecord(SLL **head)
{
  SLL *ptr=*head,*prev;
  if(*head==0)
  {
    printf("No records found\n");
    return;
  }
  char op;
  printf("R/r : enter rollno to delete\n");
  printf("N/n : enter name to delete\n");
  printf("enter choice: ");
  scanf(" %c",&op);
  op=tolower(op);
  int tr=-1;
  if(op=='r')
  {
    printf("Enter roll no to delete: ");
    scanf("%d",&tr);
    while(ptr)
      {
        if(ptr->rollno == tr)
        {
          *head=ptr->next;
          free(ptr);
          printf("Node deleted successfully..\n);
          return;
        }
        else
        {
            prev->next=ptr->next;
            free(ptr);
            ptr=NULL;
            printf("Node deleted successfully..\n");
            return ;
        }
      }
        prev=ptr;
        ptr=ptr->next;
  }
}
