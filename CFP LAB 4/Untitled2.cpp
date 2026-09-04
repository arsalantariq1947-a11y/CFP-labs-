#include<stdio.h>
int main ()
{
	printf("\"ARSALAN TARIQ _ DPAM\"\n");
	int temp;
	printf("enter temp :");
	scanf("%dcentigrade",&temp);
	if(temp<0){
		printf("freezing weather \n");
	}
	if(temp>=0 && temp<10){
		printf("very cold weather \n");
	}
	if(temp>=10 && temp<20){
		printf("cold weather \n");
	}
	if(temp>=20 && temp<30){
		printf("normal temp \n");
	}
	if(temp>=30 && temp<40){
		printf("hot temp \n");
	}
	if(temp>=40){
		printf("very hot weather \n");
	}
	return 0;
}