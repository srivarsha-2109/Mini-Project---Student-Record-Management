#include"header.c"
void stud_sort(ST **ptr) //ST **ptr = &hptr;
{
	if(*ptr == 0)
	{
		printf("No records\n");
		return;
	}
	char op;
	printf("\nN/n : Sort by Name\n");
	printf("P/p : Sort by Percentage\n");
	printf("\nEnter Your Choice: ");
	scanf(" %c",&op);

	if((op != 'N')&&(op != 'n')&&(op != 'P')&&(op != 'p'))
	{
		printf("Invalid choice\n");
		return;
	}

	int size = sizeof(ST)-sizeof(ST *);	//data only, not the next pointer
	ST *p,*q,temp;
	int swap;

	for(p = *ptr;p->next != 0;p = p->next)
	{
		for(q = p->next;q != 0;q = q->next)
		{
			swap = 0;
			if(((op == 'N')||(op == 'n'))&&(strcmp(p->name,q->name) > 0))
			swap = 1;
			if(((op == 'P')||(op == 'p'))&&(p->per > q->per))
			swap = 1;

			if(swap == 1)
			{
				memcpy(&temp,p,size);
				memcpy(p,q,size);
				memcpy(q,&temp,size);
			}
		}
	}
	stud_show(*ptr);
}
