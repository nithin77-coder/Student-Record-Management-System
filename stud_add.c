#include "student.h"
extern struct student *head;
int get_next_roll()
{
    int roll = 1;
    int found;
    struct student *temp;
    while(1)
    {
        found = 0;
        temp = head;
        while(temp)
        {
            if(temp->rollno == roll)
            {
                found = 1;
                break;
            }
            temp = temp->next;
        }
        if(found == 0)
            return roll;
        roll++;
    }
}
void add_record()
{
    struct student *newnode;
    struct student *temp;
    newnode = malloc(sizeof(struct student));
    if(newnode == NULL)
    {
        printf("Memory Allocation Failed\n");
        return;
    }
    newnode->rollno = get_next_roll();
    printf("Enter Name : ");
    scanf(" %[^\n]",newnode->name);
    do
    {
        printf("Enter Percentage : ");
        scanf("%f",&newnode->percentage);
    }while(newnode->percentage < 0 ||
           newnode->percentage > 100);
    newnode->next = NULL;
    if(head == NULL)
    {
        head = newnode;
    }
    else
    {
        temp = head;
        while(temp->next)
            temp=temp->next;
        temp->next = newnode;
    }
    printf("Student Added\n");
}

