#include<stdio.h>
int sum_of_digits()
{
	int number;
printf("Enter three digit Number:\n");
scanf("%d",&number);
//Extraction last digit
int a=number%10;
//Remove last digit
int b=number/10;
//Extraction of 2 last digit
int c=b%10;
// Removal of 2 digit
int d=b/10;
int sum=a+c+d;
printf("Sum of digits are %d is: %d",number,sum);	
}
int main(){
	sum_of_digits();
	return 0;
}