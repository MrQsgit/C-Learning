#include <stdio.h>
double add(double a,double b)
{
	return a + b;
}
double subtract(double a,double b)
{
	return a - b;
}
double multiply(double a,double b)
{
	return a * b;
}
double divide(double a,double b)
{
	return a / b;
}

int main()
{
  double a,b,result;
  char op;
  
  scanf("%lf %lf %c",&a,&b,&op);
  
  switch (op)
  {
  	case '+':
  		result = add(a,b);
  		printf("%.2f",result);
  		break;
	case '-':
	    result = subtract(a,b);
	    printf("%.2f",result);
		break;   
	case '*':
	    result = multiply(a,b);
	    printf("%.2f",result);
		break;   
	case '/':
	    if(b==0.0)
	    {
	    	printf("Error");
		}
		else
		{
			result = divide(a,b);
			printf("%.2f",result);
		}
		
		break;
		
	default:
		printf("Invalid operator");
		break;	
	   	}
	
	
	return 0;
	
}