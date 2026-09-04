#include<stdio.h>
//function definition
int add_mul()
{
    int num1,num2,num3;
	printf("value of num1:");
	scanf("%d",&num1);
	printf("value of num2:");
	scanf("%d",&num2);
	printf("value of num3:");
	scanf("%d",&num3);
 printf("sum is : %d",num1+num2+num3);
 printf("\nproduct is :%d\n",num1*num2*num3);
}
int main ()
{
	add_mul();
	return 0;
}
