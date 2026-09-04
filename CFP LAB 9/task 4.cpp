#include<stdio.h>
#include<stdlib.h>
int fibonacci(int num);
int main (){
	printf("\"ARSALAN TARIQ _ DPAM\"\n");
	// how many terms you want in series
	int terms,result;
	printf("input no of terms for series should be < 20.\n");
	printf("enter the no of terms:");
	scanf("%d",&terms);
	if(terms>=20){
		printf("invalid\n");
		exit(0);
	}
	printf("fibonacci series of %d terms is :\n",terms);
	for(int i=0; i<terms;i++){
		result=fibonacci(i);
		printf("%d,",result);
	}
	return 0;
}
int fibonacci(int num){
	if(num==0 || num==1){
		return num;
	}
	else{
		return fibonacci(num-1)+fibonacci(num-2);
	}
}