#include<stdio.h>
int is_square(int a, int b);
int main (){
		int l,w;
	printf("enter length:");
	scanf("%d",&l);
	printf("enter width :");
	scanf("%d",&w);
	int result=is_square(l,w);
	if(result==1){
		printf("the shape is square");
	}
	if(result==0){
		printf("the shape is not square");
	}
}
int is_square(int a, int b){
	if(a==b){
		int c=1;
		return c;
	}
	if(a!=b){
		int c=0;
			return c;
	}
	
}