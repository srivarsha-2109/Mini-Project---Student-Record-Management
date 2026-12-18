#include"header.c"
void print_row(ST *ptr)
{
	printf("%-12d%-15s%.2f\n",ptr->roll,ptr->name,ptr->per);
}

void stud_show(ST *ptr) //ptr = hptr;
{
	if(ptr == 0)
	{
		printf("No records\n");
		return;
	}
	printf("--------------------------------------\n");
	printf("Roll No     Name           Percentage\n");
	printf("--------------------------------------\n");
	while(ptr != 0)
	{
		print_row(ptr);
		ptr = ptr->next;
	}
	printf("--------------------------------------\n");
}
