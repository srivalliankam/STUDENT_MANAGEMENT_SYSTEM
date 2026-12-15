#include"student.h"
void Modifyarecord(SLL *head)
{
  if(head==0)
  {
    printf("No records found\n");
    return;
  }
  char ch;
  int r;
  char n[20];
  float p;
  SLL *ptr=head;
  printf("Enter which record to search for modification\n");
  printf("R/r : search by rollno\n");
  printf("N/n : search by percentage\n");
  scanf(" %c",&ch);
  switch(ch)
    {
      case 'r':
      case 'R':
              printf("Enter roll number:\n");
              scanf("%d",&r);
              while(ptr)
                {
                  if(ptr->rollno == r)
                  {
                    printf("--------------Node detail--------------\n%d %s %p\n",ptr->rollno,ptr->name,ptr->percentage);
                    printf("Enter updated name and percentage:\n");
                    scanf("%s%f",n,&p);
                    strcpy(ptr->name,n);
                    ptr->percentage=p;
                  }
                  ptr=ptr->next;
                }
               break;
      case 'n':
      case 'N':
              printf("Enter name:\n");
              scanf(" %[^\n]",n);
             while(ptr)
               {
                 if(strcmp(n,ptr->name)==0)
                  {
                    printf("--------------Node detail--------------\n%d %s %p\n",ptr->rollno,ptr->name,ptr->percentage);
                    printf("Enter updated name and percentage:\n");
                    scanf("%s%f",n,&p);
                    strcpy(ptr->name,n);
                    ptr->percentage=p;
                  }
                  ptr=ptr->next;   
               }
              break;
      case 'p':
      case 'P':
               printf("Enter Percentage:\n");
               scanf("%f",&p);
               while(ptr)
                 {
                   if((ptr->percentage)== p)
                  {
                    printf("--------------Node detail--------------\n%d %s %p\n",ptr->rollno,ptr->name,ptr->percentage);
                    printf("Enter updated name and percentage:\n");
                    scanf("%s%f",n,&p);
                    strcpy(ptr->name,n);
                    ptr->percentage=p;
                  }
                  ptr=ptr->next;
                 }
                 break;
      default: printf("Unknown choice\n");
    }
}
