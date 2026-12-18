#include"header.c"
void stud_add(ST **ptr) //ST **ptr = &hptr; //*ptr = hptr;
{
	ST *temp = (ST *)malloc(sizeof(ST));

	//find the smallest roll number which is not used
	int r = 1;
	ST *p = *ptr;
	while(p != 0)
	{
		if(p->roll == r)
		{
			r++;
			p = *ptr;	//start checking again
		}
		else
		p = p->next;
	}
	temp->roll = r;

	printf("Enter the name\n");
	scanf("%19s",temp->name);
	do {
	printf("Enter the percentage\n");
	scanf("%f",&temp->per);
	}while((temp->per < 0)||(temp->per > 100));

	temp->next = 0;

	//add at the end
	if(*ptr == 0)
	*ptr = temp;
	else
	{
		ST *last = *ptr;
		while(last->next != 0)
		last = last->next;
		last->next = temp;
	}
	printf("Record added with roll no %d\n",r);
}
