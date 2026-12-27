#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<unistd.h>
typedef struct student
{
	 int rollno;
         char name[50];
         float mark;
         struct student *next;
}SLL;
void addend(SLL**);
void printnode(SLL*);
void modify(SLL*);
void deletenodename(SLL **);
void deletenoderoll(SLL **);
void save_records(SLL *);
SLL *load_records(void);
void deleteall(SLL **);
void sortname(SLL *);
void sortpersentage(SLL *);
int countnode(SLL *);
void reverselist(SLL **);
void freelist(SLL **); 
