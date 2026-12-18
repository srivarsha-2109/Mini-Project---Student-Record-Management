#include"header.c"
void delete_roll(ST **ptr,int n)
{
	ST *temp = *ptr,*prv;
	while(temp != 0)
	{
		if(temp->roll == n)
		{
			if(temp == *ptr)
			*ptr = temp->next;
			else
			prv->next = temp->next;

			free(temp);
			printf("Record deleted\n");
			return;
		}
		else {
		prv = temp;
		temp = temp->next;
		}
	}
	printf("The data doesn't exist to delete\n");
}

void stud_del(ST **ptr)
{
	char op;
	int roll;
	printf("\nR/r : Delete using Roll Number\n");
	printf("N/n : Delete using Name\n");
	printf("\nEnter Your Choice: ");
	scanf(" %c",&op);

	if((op == 'R')||(op == 'r'))
	{
		printf("Enter the roll number\n");
		scanf("%d",&roll);
		delete_roll(ptr,roll);
	}
	else if((op == 'N')||(op == 'n'))
	{
		char name[20];
		int found = 0;
		ST *temp = *ptr;
		printf("Enter the name\n");
		scanf("%19s",name);

		while(temp != 0)	//show all matching records
		{
			if(strcmp(temp->name,name) == 0)
			{
				print_row(temp);
				found = 1;
			}
			temp = temp->next;
		}
		if(found == 0)
		{
			printf("No matching records\n");
			return;
		}
		printf("Enter the roll number to delete\n");
		scanf("%d",&roll);
		temp = find_roll(*ptr,roll);
		if((temp != 0)&&(strcmp(temp->name,name) == 0))
		delete_roll(ptr,roll);
		else
		printf("That roll number is not in the list shown\n");
	}
	else
	printf("Invalid choice\n");
}
