#include"student.h"
void Showthelist(SLL *head)
{
  printf("------------------------------------------------\n");
  printf("Roll No. Name Percentage\n");
  printf("------------------------------------------------\n");
  while(head)
    {
      printf("%d %s %.2f\n",head->rollno,head->name,head->percentage);
      head=head->next;
    }
  printf("-----------------------------------------------\n");
}
