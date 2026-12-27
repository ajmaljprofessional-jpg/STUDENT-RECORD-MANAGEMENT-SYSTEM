#include"student.h"
void deletenodename(SLL  **ptr)
{
	if(*ptr==0)
	{
		printf("No record found");
		return;
	}
	printf("Enter the name to delete\n");
	char name[20];
	scanf("%s",name);
	SLL *del=*ptr,*prev;
	while(del)
	{
		if(strcmp(del->name,name)==0)
		{
			if(*ptr==del)
			*ptr=del->next;
			else
			prev->next=del->next;
			free(del);
			return;
		}

        prev=del;
	del=del->next;
	}
}
void deletenoderoll(SLL  **ptr)
{
	if(*ptr==0)
	{
		printf("No record found");
		return;
	}
	printf("Enter the rollno to delete\n");
	int roll;
	scanf("%d",&roll);
	SLL *del=*ptr,*prev;
	while(del)
	{
		if(del->rollno==roll)
		{
			if(*ptr==del)
			*ptr=del->next;
			else
			prev->next=del->next;
			free(del);
			return;
		}

        prev=del;
	del=del->next;
	}
}
