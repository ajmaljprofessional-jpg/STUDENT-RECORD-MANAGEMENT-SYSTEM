#include"student.h"
void printnode(SLL *ptr)
{
	printf("-----------------------------------------------\n");
	if(ptr==0)
	{
		printf("No student records available.\n");
		return;
	}
	printf("-------------------------------------------------\n");	
	printf("Rollno.\t Name\t persentage\n");
	printf("-------------------------------------------------\n");
	while(ptr)
	{
        printf("%d\t %s\t %f\n",ptr->rollno,ptr->name,ptr->mark);
        ptr=ptr->next;
	}
	printf("-------------------------------------------------\n");
}
