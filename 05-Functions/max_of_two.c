#include <stdio.h>

int max_of_two(int a,int b)
{
	if(a>=b)
	{
		return a;
	}
	else 
	{
		return b;
	}
}

int main()
{
	int result;
	
	result = max_of_two(15,23);
	
	printf("Result:%d\n",result);
	
	return 0;
	
}