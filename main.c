#include"header.c"
int main()
{
	ST *hptr = 0;
	char op;

	stud_load(&hptr);	

	while(1)
	{
		printf("\n**** STUDENT RECORD MENU ****\n\n");
		printf("A/a : Add New Record\n");
		printf("D/d : Delete a Record\n");
		printf("S/s : Show the List\n");
		printf("M/m : Modify a Record\n");
		printf("V/v : Save\n");
		printf("T/t : Sort the List\n");
		printf("E/e : Exit\n");
		printf("\nEnter Your Choice: ");
		scanf(" %c",&op);

		switch(op)
		{
			case 'A':
			case 'a': stud_add(&hptr); break;
			case 'D':
			case 'd': stud_del(&hptr); break;
			case 'S':
			case 's': stud_show(hptr); break;
			case 'M':
			case 'm': stud_mod(hptr); break;
			case 'V':
			case 'v': stud_save(hptr); break;
			case 'T':
			case 't': stud_sort(&hptr); break;
			case 'E':
			case 'e':
				printf("\nS/s : Save and Exit\n");
				printf("E/e : Exit Without Saving\n");
				printf("\nEnter Your Choice: ");
				scanf(" %c",&op);
				if((op == 'S')||(op == 's'))
				{
					stud_save(hptr);
					return 0;
				}
				else if((op == 'E')||(op == 'e'))
				return 0;
				else
				printf("Invalid choice\n");
				break;
			default: printf("Invalid choice\n");
		}
	}
}
