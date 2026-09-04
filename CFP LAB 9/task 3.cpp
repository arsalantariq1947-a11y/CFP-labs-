#include<stdio.h>
int factorial(int num);
int main(){
	printf("\"ARSALAN TARIQ _ DPAM\"\n");
	int number,result;
	printf("please enter number of which you want to find factoial:");
	scanf("%d",&number);
	// function call
	result=factorial(number);
	printf("factorial of %d is : %d",number,result);
}
int factorial(int num){
	//base case
	if(num==0 || num==1){
		return 1;
	}
	else{
		return num*factorial(num-1);
			}
}