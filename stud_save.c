#include"student.h"
void Saverecords(SLL *head)
{
  if(head==0)
  {
    printf("No records found\n");
    return;
  }
  FILE *fp=fopen("student.dat","r+");
  if(fp==NULL)
  {
    printf("file not found\n);
    return;
  }
  while(head)
  {
      fprintf(fp,"%d %s %.2f\n",head->rollno,head->name,head->percentage);
      head=head->next;
  }
  printf("Records stored successfully..\n");
}

void filetolist(SLL **head)
{
  FILE *fp=fopen("student.dat","r");
  if(fp==0)
  {
    printf("No records found in file..\n");
    return ;
  }
  SLL *ptr=*head;
  while(1)
  {
  new->next=0;
  if((fscanf(fp,"%d %s %f",&new->rollno,new->name,&new->percentage))!=-1)
    break;
  if(ptr==0)
    ptr=new;
  else
    ptr->next=new;
}
}
