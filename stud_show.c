#include "student.h"
extern struct student *head;
void show_records()
{
    struct student *temp=head;
    if(head==NULL)
    {
        printf("No Records Found\n");
        return;
    }
    printf("\n---------------------------------\n");
    printf("Roll\tName\tPercentage\n");
    printf("---------------------------------\n");
    while(temp)
    {
        printf("%d\t%s\t%.2f\n",
               temp->rollno,
               temp->name,
               temp->percentage);
        temp=temp->next;
    }
}
