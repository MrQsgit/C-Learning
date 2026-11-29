#include <stdio.h>

int is_prime(int n)
{
    if(n <= 1)
    {
        return 0;
    }

    for(int i = 2; i < n; i++)
    {
        if(n % i == 0)
        {
            return 0;
        }
    }

    return 1;
}

int main()
{
	int n,result;
	scanf("%d",&n);
	
	result = is_prime(n);
	
	if(result == 1)
	{
		printf("Prime");
	}
	else
	{
		printf("Not Prime");
	}
	
	return 0;
}
