#include"header.c"
ST *find_roll(ST *ptr,int n) //returns the node of roll n, or 0
{
	while(ptr != 0)
	{
		if(ptr->roll == n)
		return ptr;
		ptr = ptr->next;
	}
	return 0;
}
