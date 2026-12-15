#include<stdio.h>
#include<stdlib.h>
#include<string.h.
#include<ctype.h>
typedef struct student
{
int rollno;
char name[50];
float percentage;
struct student *next;
}SLL;
void Addnewrecord(SLL **);
void Deletearecord(SLL **);
void Showthelist(SLL *);
void Modifyarecord(SLL *);
void Deletelltherecords(SLL **);
void Sortthelist(SLL **);
void Reversethelist(SLL **);
void Saverecords(SLL *);
void filetolist(SLL **);
