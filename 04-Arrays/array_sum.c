#include <stdio.h>
int main()
{
  int a[10];
  int i,sum=0;
  double average;
  
  for(i=0;i<10;i++)
  {
  	scanf("%d",&a[i]);
  	}
  for(i=0;i<10;i++)
  {
  	sum = sum + a[i];
  }
	
	average = (double)sum / 10;
	
	printf("Sum:%d\nAverage:%.2f",sum,average);
	
	return 0;
	
 }