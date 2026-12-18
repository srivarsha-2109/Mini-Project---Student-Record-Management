#include"header.c"
void stud_save(ST *ptr) //ptr = hptr;
{
	FILE *fp = fopen("student.dat","w");
	if(fp == 0)
	{
		printf("File cannot be opened\n");
		return;
	}
	while(ptr != 0)
	{
		fprintf(fp,"%d %s %f\n",ptr->roll,ptr->name,ptr->per);
		ptr = ptr->next;
	}
	fclose(fp);
	printf("Records are saved successfully in student.dat\n");
}

void stud_load(ST **ptr) //ST **ptr = &hptr;
{
	FILE *fp = fopen("student.dat","r");
	if(fp == 0)	//first time the file is not there
	return;

	ST *temp,*last = 0;
	while(1)
	{
		temp = (ST *)malloc(sizeof(ST));
		if(fscanf(fp,"%d%19s%f",&temp->roll,temp->name,&temp->per) != 3)
		{
			free(temp);
			break;
		}
		temp->next = 0;
		if(*ptr == 0)
		*ptr = temp;
		else
		last->next = temp;
		last = temp;
	}
	fclose(fp);
}
