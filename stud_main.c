#include "student.h"
struct student *head = NULL;
int main()
{
    char choice;
    load_records();
    while(1)
    {
        printf("\n==== STUDENT RECORD MENU ====\n");
        printf("A Add\n");
        printf("D Delete\n");
        printf("S Show\n");
        printf("M Modify\n");
        printf("V Save\n");
        printf("T Sort\n");
        printf("L Delete All\n");
        printf("R Reverse\n");
        printf("E Exit\n");
        printf("Enter Choice : ");
        scanf(" %c",&choice);
        switch(choice)
        {
            case 'A':
            case 'a':
                add_record();
                break;
            case 'S':
            case 's':
                show_records();
                break;
            case 'D':
            case 'd':
                delete_record();
                break;
            case 'M':
            case 'm':
                modify_record();
                break;
            case 'V':
            case 'v':
                save_records();
                break;
            case 'T':
            case 't':
                sort_records();
                break;
            case 'R':
            case 'r':
                reverse_list();
                break;
            case 'L':
            case 'l':
                delete_all();
                break;
            case 'E':
            case 'e':
                exit(0);
            default:
                printf("Invalid Choice\n");
        }
    }
}
