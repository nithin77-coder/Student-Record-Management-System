#include "student.h"
extern struct student *head;
void delete_record()
{
    int roll;
    struct student *temp=head;
    struct student *prev=NULL;
    printf("Enter Roll Number : ");
    scanf("%d",&roll);
    while(temp)
    {
        if(temp->rollno==roll)
        {
            if(prev==NULL)
            {
                head=temp->next;
            }
            else
            {
                prev->next=temp->next;
            }
            free(temp);
            printf("Deleted Successfully\n");
            return;
        }
        prev=temp;
        temp=temp->next;
    }
    printf("Record Not Found\n");
}
