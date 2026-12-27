#include"student.h"
void modify(SLL *ptr)
{
	char op;
	printf("Enter which record to search for modification\nR/r : Search by roll number\nN/n : Search by name\nP/p : Search by percentage\n");
	scanf(" %c",&op);
	switch(op)
	{
		case 'R':
		case 'r':
			{
			 if(ptr==0)
			 {
			 printf("No record found\n");
			 return;
			 }
			 int num;
			 char temp[20];
			 float temp2;
			 printf("enter the rollno:\n");
			 scanf("%d",&num);
			 while(ptr)
			 {
				 if(ptr->rollno==num)
				 {   
					 printf("Current details\n");
					 printf("%d %s %f\n",ptr->rollno,ptr->name,ptr->mark);
                                         printf("Enter the name should be modified\n");
					 scanf("%19s",temp);
                                         strcpy(ptr->name, temp);                          
					 printf("Enter the persentge should be modified\n");
					 scanf("%f",&temp2);
					 ptr->mark=temp2;
					 return;
				 }
				 ptr=ptr->next;
			 }
			 break;
			}
	      case 'n':
	      case 'N':
		      {
		       if(ptr==0)
			 {
			 printf("No record found\n");
			 return;
			 }
			 int num,count=0;
			 char temp[20],search[20];
			 float temp2;
			 SLL *p=ptr;
			 printf("enter the Name:\n");
			 scanf("%s",search);
			 while(p)
			 {
				 if(strcmp(p->name,search) == 0)
				 {   
					 printf("Current details\n");
					 printf("%d %s %f\n",p->rollno,p->name,p->mark);
					 count++;
				 }
				 p=p->next;
			 }
			 printf("---------------------------------------------------\n");
		        if(count>1)
			{
			 printf("select the rollno should be modified\n");
			 scanf("%d",&num);
			 while(ptr)
			 {
				 if(ptr->rollno==num)
				 {                  
					 printf("Enter the name\n");
					 scanf("%19s", temp);
                                         strcpy(ptr->name,temp);                          
					 printf("Enter the persentge\n");
					 scanf("%f",&temp2);
					 ptr->mark=temp2;
                                         printf("Enter the rollno\n");
					 scanf("%d",&num);
					 ptr->rollno=num;

				 }
				 ptr=ptr->next;
			 }
			}
			else
			{
                                         printf("Enter the name\n");
					 scanf("%19s", temp);
                                         strcpy(ptr->name,temp);                          
					 printf("Enter the persentge\n");
					 scanf("%f",&temp2);
					 ptr->mark=temp2;
					  printf("Enter the rollno\n");
					 scanf("%d",&num);
					 ptr->rollno=num;

			}
			printf("Record modified successfully\n");
		         break;
			 }  
	      case 'p' :
	      case 'P' :
		      {
                         if(ptr==0)
			 {
			 printf("No record found\n");
			 return;
			 }
			 int num,count=0;
			 char temp[20];
			 float temp2,search;
			 SLL *p=ptr;
			 printf("enter the persentage:\n");
			 scanf("%f",&search);
			 while(p)
			 {
				 if(p->mark==search)
				 {   
					 printf("Current details\n");
					 printf("%d %s %f\n",p->rollno,p->name,p->mark);
					 count++;
				 }
				 p=p->next;
			 }
			 printf("---------------------------------------------------\n");
		        if(count>1)
			{
			 printf("select the rollno should be modified\n");
			 scanf("%d",&num);
			 while(ptr)
			 {
				 if(ptr->rollno==num)
				 {                  
					 printf("Enter the name should be modified\n");
					 scanf("%19s", temp);
                                         strcpy(ptr->name,temp);                          
					 printf("Enter the persentge should be modified\n");
					 scanf("%f",&temp2);
					 ptr->mark=temp2;
                                         printf("Enter the rollno should be modified\n");
					 scanf("%d",&num);
					 ptr->rollno=num;

				 }
				 ptr=ptr->next;
			 }
			}
			else
			{
                                         printf("Enter the name should be modified\n");
					 scanf("%19s", temp);
                                         strcpy(ptr->name,temp);                          
					 printf("Enter the persentge should be modified\n");
					 scanf("%f",&temp2);
					 ptr->mark=temp2;
					  printf("Enter the rollno should be modified\n");
					 scanf("%d",&num);
					 ptr->rollno=num;

			}
			printf("Record modified successfully\n");
		         break;
			 }  

	                	      


}
}


