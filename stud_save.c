#include "student.h"
extern struct student *head;
void save_records()
{
    FILE *fp;
    struct student *temp=head;
    fp=fopen("student.dat","wb");
    if(fp==NULL)
    {
        printf("File Error\n");
        return;
    }
    while(temp)
    {
        fwrite(temp,sizeof(struct student),1,fp);
        temp=temp->next;
    }
    fclose(fp);
    printf("Records Saved\n");
}
void load_records()
{
    FILE *fp;
    struct student *newnode;
    struct student *temp;
    fp=fopen("student.dat","rb");
    if(fp==NULL)
        return;
    while(1)
    {
        newnode=malloc(sizeof(struct student));
        if(fread(newnode,sizeof(struct student),1,fp)!=1)
        {
            free(newnode);
            break;
        }
        newnode->next=NULL;
        if(head==NULL)
        {
            head=newnode;
        }
        else
        {
            temp=head;
            while(temp->next)
                temp=temp->next;
            temp->next=newnode;
        }
    }
    fclose(fp);
}
void sort_records()
{
    printf("Sort Function Called\n");
}
void reverse_list()
{
    struct student *prev=NULL;
    struct student *curr=head;
    struct student *next=NULL;
    while(curr)
    {
        next=curr->next;
        curr->next=prev;
        prev=curr;
        curr=next;
    }
    head=prev;
    printf("List Reversed\n");
}
void delete_all()
{
    struct student *temp;
    while(head)
    {
        temp=head;
        head=head->next;
        free(temp);
    }
    printf("All Records Deleted\n");
}

