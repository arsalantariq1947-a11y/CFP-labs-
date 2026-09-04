#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void randomR(int *p,int z);
int main (){
	printf("\"ARSALAN_TARIQ_DPAM\"\n");
    srand(time(NULL));
	int n;
	printf("enter no of points :");
	scanf("%d",&n);
	int points_inside=0;
	randomR(&points_inside,n);
	printf("total points are inside :%d\n",points_inside);
	float pi_estimate;
	pi_estimate=4.0*((float)points_inside/(float)n);
	printf("pi value is :%f",pi_estimate);
}
void randomR(int *p,int z){
	float x,y;
	for(int i=1; i<z; i++){
		x=(rand()%100)/100.0;
		y=(rand()%100)/100.0;
    if(x*x+y*y<=1){
    	(*p)++;
	}
	}
}