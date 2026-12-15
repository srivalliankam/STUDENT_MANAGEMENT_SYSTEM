#include"student.h" 
void Addnewrecord(SLL **head)
{
  SLL *new=malloc(sizeof(SLL));
  int roll=1;
  while(1)
    {
      SLL *temp=*head;
      int f=0;
      while(temp!=0)
        {
          if(temp->rollno==roll)
          {
            f=1;
            break;
          }
          temp=temp->next;
        }
      if(!f)
        break;;
      roll++;
    }
  new->rollno=roll;
  printf("Enter name & percentage\n");
  scanf("%s %f",new->name,&new->percentage);
  new->next=0;
  if(*head==0)
    *head=new;
  else
  {
    SLL *temp=*head;
    while(temp->next !=0)
      temp=temp->next;
    temp->next=new;
  }
  printf("Record added succssessfully....\n"); 
}
