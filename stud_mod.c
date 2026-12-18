#include"header.c"
void stud_mod(ST *ptr) //ptr = hptr;
{
	char op;
	int roll;
	ST *temp = 0;
	printf("\nR/r : Roll Number\n");
	printf("N/n : Name\n");
	printf("P/p : Percentage\n");
	printf("\nEnter Your Choice: ");
	scanf(" %c",&op);

	if((op == 'R')||(op == 'r'))
	{
		printf("Enter the roll number\n");
		scanf("%d",&roll);
		temp = find_roll(ptr,roll);
	}
	else if((op == 'N')||(op == 'n'))
	{
		char name[20];
		int found = 0;
		ST *p = ptr;
		printf("Enter the name\n");
		scanf("%19s",name);
		while(p != 0)
		{
			if(strcmp(p->name,name) == 0)
			{
				print_row(p);
				found = 1;
			}
			p = p->next;
		}
		if(found == 1)
		{
			printf("Enter the roll number to modify\n");
			scanf("%d",&roll);
			temp = find_roll(ptr,roll);
			if((temp != 0)&&(strcmp(temp->name,name) != 0))
			temp = 0;
		}
	}
	else if((op == 'P')||(op == 'p'))
	{
		float per;
		int found = 0;
		ST *p = ptr;
		printf("Enter the percentage\n");
		scanf("%f",&per);
		while(p != 0)
		{
			if(p->per == per)
			{
				print_row(p);
				found = 1;
			}
			p = p->next;
		}
		if(found == 1)
		{
			printf("Enter the roll number to modify\n");
			scanf("%d",&roll);
			temp = find_roll(ptr,roll);
			if((temp != 0)&&(temp->per != per))
			temp = 0;
		}
	}
	else
	{
		printf("Invalid choice\n");
		return;
	}

	if(temp == 0)
	{
		printf("No matching record\n");
		return;
	}

	printf("\nN/n : Name\n");
	printf("P/p : Percentage\n");
	printf("\nEnter Your Choice: ");
	scanf(" %c",&op);

	if((op == 'N')||(op == 'n'))
	{
		printf("Enter the new name\n");
		scanf("%19s",temp->name);
		printf("Record updated\n");
	}
	else if((op == 'P')||(op == 'p'))
	{
		do {
		printf("Enter the new percentage\n");
		scanf("%f",&temp->per);
		}while((temp->per < 0)||(temp->per > 100));
		printf("Record updated\n");
	}
	else
	printf("Invalid choice\n");
}
