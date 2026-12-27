#include"student.h"
void freelist(SLL **ptr)
{
	SLL *temp;

    while(*ptr!= NULL)
    {
        temp = *ptr;
        *ptr=(*ptr)->next;
        free(temp);
    }

   printf("All allocated nodes released\n");
}

void deleteall(SLL **ptr)
{
	if(*ptr==0)
	{
		printf("no record found\n");
		return;
	}
	int c=1;
	SLL *del=*ptr;
	while(del)
	{
		*ptr=del->next;
		free(del);
		sleep(1);
		printf("deleted node position:%d\n",c++);
		del=*ptr;
	}
	printf("All the nodes are deleted\n");
}
int main()
{
SLL *headptr=load_records();
char op;
while(1)
{
	printf("Enter your choice\n");
	printf("a/A : Add new record\nd/D : Delete a record\ns/S : Show the list\nm/M : Modify a record\nv/V : Save records\ne/E : Exit\nt/T : Sort the list\nl/L : Delete all the records\nr/R : Reverse the list\n");
	scanf(" %c",&op);
	switch(op)
	{
		case 'a' :
	        case 'A' :
			 addend(&headptr);
			 break;
		case 's':
		case 'S':
			printnode(headptr);
			break;
		case 'm':
		case 'M':
			modify(headptr);
			break;
		case 'e':
                case 'E':
                         { 
                          char ch;
                          printf("S/s : Save and Exit\n");
                          printf("E/e : Exit Without Saving\n");
                          printf("Enter your choice: ");
                          scanf(" %c", &ch);
                          switch(ch)
                          { 
                          case 's':
                          case 'S':
                          save_records(headptr);
                          freelist(&headptr);
                          exit(0);
                          case 'e':
                          case 'E':
                          freelist(&headptr);
                          exit(0);
                          break;
                         }
                         break;
                         } 
		case 'd':
		case 'D':
			   {
				char op2;
				printf("R/r : Enter roll number to delete\nN/n : Enter name to delete\n");
				scanf(" %c",&op2);
				switch(op2)
				{
					case 'r':
					case 'R':
						deletenodename(&headptr);
						break;
                                        case 'N':
					case 'n':
						deletenoderoll(&headptr);
						break;
				}
			    break;
			    }

		case 'v':
		case 'V':
			save_records(headptr);
			break;
		case 'l':
		case 'L':
			deleteall(&headptr);
			break;
		case 't':
		case 'T':
			{
				printf("N/n : Sort with name\nP/p : Sort with percentage\n");
				char op3;
				scanf(" %c",&op3);
				switch(op3)
				{
					case 'N':
					case 'n':sortname(headptr);
						 break;
					case 'P':
					case 'p':sortpersentage(headptr);
						 break;
				}
				break;
			}

		case 'r':
                case 'R':
			 reverselist(&headptr);
			 break;
			
		default:printf("------Unknown choice--------\n");
	}
}
return 0;
}
int countnode(SLL *ptr)
{
	int c=0;
	while(ptr)
	{
		c++;
		ptr=ptr->next;
	}
	return c;
}
void sortname(SLL *ptr)
{
	if(ptr==0)
	{
		printf("no record found\n");
		return;
	}
	int i,j,c=countnode(ptr);
	SLL *p1=ptr,*p2,t;
	for(i=0;i<c-1;i++)
	{
		p2=p1->next;
		for(j=0;j<c-1-i;j++)
		{
			if(strcmp(p1->name,p2->name)>0)
		{
			t.rollno=p1->rollno;
			strcpy(t.name,p1->name);
			t.mark=p1->mark;

			p1->rollno=p2->rollno;
			strcpy(p1->name,p2->name);
			p1->mark=p2->mark;

			p2->rollno=t.rollno;
			strcpy(p2->name,t.name);
			p2->mark=t.mark;

	        }   
			p2=p2->next;
			}
			p1=p1->next;
		
	}
}
void sortpersentage(SLL *ptr)
{
    if (ptr==0)
    {
        printf("no record found\n");
        return;
    }

    int i,j,c=countnode(ptr);
    SLL *p1 = ptr, *p2, t;

    for (i = 0; i < c - 1; i++)
    {
        p2 = p1->next;
        for (j = 0; j < c - 1 - i; j++)
        {
            if (p1->mark < p2->mark)
            {
                t.rollno = p1->rollno;
                strcpy(t.name, p1->name);
                t.mark = p1->mark;

                p1->rollno = p2->rollno;
                strcpy(p1->name, p2->name);
                p1->mark = p2->mark;

                p2->rollno = t.rollno;
                strcpy(p2->name, t.name);
                p2->mark = t.mark;
            }
            p2 = p2->next;
        }
        p1 = p1->next;
    }
}
void reverselist(SLL **ptr)
{
    if(*ptr==0)
    {
        printf("no record found\n");
        return; 
    }
    SLL *prev=0;
    SLL *curr=*ptr;
    SLL *next=0;

    while (curr!=0)
    {
        next=curr->next;  
        curr->next = prev;
        prev = curr;        
        curr = next;        
    }

    *ptr = prev; 
}


