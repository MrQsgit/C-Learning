#include <stdio.h>
int main()
{
  int a[10];
  int key,i;
  
  for(i=0;i<10;i++)
  {
  	scanf("%d",&a[i]);
  }
 
 printf("enter the key:");
 scanf("%d",&key);
 
 for(i=0;i<10;i++)
 {
 	if(a[i]==key)
 	{
 		printf("Found at index %d",i);
 		break;
	 }

}

if(i==10)
{
	printf("Not Found.");
}

return 0;

 }
