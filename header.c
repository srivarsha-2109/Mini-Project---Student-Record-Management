#include<stdio.h>
#include<stdlib.h>
#include<string.h>
typedef struct student
{
	int roll;
	char name[20];
	float per;
	struct student *next;
}ST;
void stud_add(ST **);
void stud_del(ST **);
void stud_show(ST *);
void stud_mod(ST *);
void stud_save(ST *);
void stud_load(ST **);
void stud_sort(ST **);
ST *find_roll(ST *,int);
void delete_roll(ST **,int);
void print_row(ST *);
