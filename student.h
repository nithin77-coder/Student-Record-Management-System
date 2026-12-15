#ifndef STUDENT_H
#define STUDENT_H
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct student
{
    int rollno;
    char name[50];
    float percentage;
    struct student *next;
};
extern struct student *head;
void add_record();
void delete_record();
void show_records();
void modify_record();
void save_records();
void load_records();
void sort_records();
void reverse_list();
void delete_all();
int get_next_roll();
#endif
