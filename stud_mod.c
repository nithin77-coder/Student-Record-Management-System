#include "student.h"
extern struct student *head;
void modify_record()
{
    int roll;
    struct student *temp=head;
    printf("Enter Roll Number : ");
    scanf("%d",&roll);
    while(temp)
    {
        if(temp->rollno==roll)
        {
            printf("Enter New Name : ");
            scanf(" %[^\n]",temp->name);
            printf("Enter New Percentage : ");
            scanf("%f",&temp->percentage);
            printf("Record Modified\n");
            return;
        }
        temp=temp->next;
    }
    printf("Record Not Found\n");
}
