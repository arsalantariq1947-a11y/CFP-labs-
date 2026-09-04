#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main (){
	printf("\"ARSALAN TARIQ _ DPAM\"\n");
	srand(time(NULL));
	int upper_limit,lower_limit,value;
	upper_limit=50;
	lower_limit=10;
	printf("random numbers between 10 to 50 are:\n");
	for(int i=0;i<7;i++){
		value=rand()%(upper_limit-lower_limit+1)+lower_limit;
		printf("%d\n",value);
		if(value>40 && value<50){
			exit(0);
		}
	}
}
