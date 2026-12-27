#include"student.h"
void addend(SLL **ptr)
{
	SLL *new,*temp;
	int roll=1,found;
	new=malloc(sizeof(SLL));
	do
    {
        found=0;
	temp=*ptr;

        while(temp != NULL)
        {
            if(temp->rollno == roll)
            {
                found=1;
                roll++;
                break;
            }

            temp = temp->next;
        }

    } while(found);
	new->rollno=roll;
l1:
	printf("Enter the name\n");
	scanf("%s",new->name);
	if(new->name[0]=='\0')
	goto l1;
l2:
	printf("Enter the persentage from 1 to 100\n");
	scanf("%f",&new->mark);
        if(new->mark<0 || new->mark>100)
	goto l2;	
	new->next=NULL;
	if(*ptr==NULL)
	*ptr=new;
	else
	{
        SLL *last=*ptr;
	while(last->next!=NULL)
	last=last->next;
	last->next=new;
	}
}
