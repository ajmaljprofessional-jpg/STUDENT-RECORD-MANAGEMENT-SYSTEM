
#include "student.h"
typedef struct
{
    int rollno;
    char name[20];
    float mark;
} StudentRecord;
void save_records(SLL *head)
{
    FILE *fp;
    StudentRecord record;
    fp = fopen("student.dat", "wb");
    if(fp == NULL)
    {
        printf("Unable to open file\n");
        return;
    }
    while(head != NULL)
    {
        record.rollno = head->rollno;
        strcpy(record.name, head->name);
        record.mark = head->mark;
        if(fwrite(&record, sizeof(record), 1, fp) != 1)
        {
            printf("Error while saving records\n");
            fclose(fp);
            return;
        }

        head = head->next;
    }

    fclose(fp);
    printf("Records saved successfully\n");
}

SLL *load_records(void)
{
    FILE *fp;
    StudentRecord record;
    SLL *head = NULL;
    SLL *last = NULL;
    SLL *new;
    fp = fopen("student.dat", "rb");
    if(fp == NULL)
        return NULL;

    while(fread(&record, sizeof(record), 1, fp) == 1)
    {
        new = malloc(sizeof(SLL));

        if(new == NULL)
        {
            printf("Memory allocation failed\n");
            fclose(fp);

            while(head != NULL)
            {
                SLL *temp = head;
                head = head->next;
                free(temp);
            }

            return NULL;
        }

        new->rollno = record.rollno;
        strcpy(new->name, record.name);
        new->mark = record.mark;
        new->next = NULL;

        if(head == NULL)
        {
            head = new;
            last = new;
        }
        else
        {
            last->next = new;
            last = new;
        }
    }

    fclose(fp);
    return head;
}



