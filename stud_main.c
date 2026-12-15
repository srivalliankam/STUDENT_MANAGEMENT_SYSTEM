#include"student.h"
int main()
{
  SLL *head=0;
  char ch;
  while(1)
    {
      printf("********* STUDENT RECORD MENU ********\n");
      printf("a/A : Add new record\n");
      printf("d/D : Delete a record\n");
      printf("s/S : show the list\n");
      printf("m/M : Modify a record\n");
      printf("v/V : save record\n");
      printf("e/E : exit\n");
      printf("t/T : sort the list\n");
      printf("l/L : Delete all the records\n");
      printf("r/R : reverse the list\n");
      printf("Enter your choice:\n");
      switch(ch)
        {
          case 'a':
          case 'A':Addnewrecord(&head);break;
          case 'd':
          case 'D':Deletearecord(&head);break;
          case 's':
          case 'S':Showthelist(head);break;
          case 'm':
          case 'M':Modifyarecord(head);break;
          case 'v':
          case 'V':Saverecords(head);break;
          case 't':
          case 'T':Sortthelist(&head);break;
          case 'l':
          case 'L':Deletealltherecords(&head);break;
          case 'r':
          case "R":Reversethelist(&head);break;
          case 'e':
          case 'E':printf("S/s : save and exit\n");
                   printf("E/e : exit without saving\n");
                   printf("enter your choice\n");
                   scanf(" %c",&ch);
                   if(ch=='s'||ch=='S')
                   {
                     saverecords(head);
                     Deletealltherecords(&head);   
                     exit(0);
                   }
                   else if(ch=='e' || ch=='E')
                   {
                     Deletealltherecords(&head);
                     exit(0);
                   }
          default: printf("Unknown choice\n");
        }
    }
}

              
