#include<stdio.h>
int to_check_shape(int a,int b);
int main (){
		int l,w;
	printf("enter length:");
	scanf("%d",&l);
	printf("enter width :");
	scanf("%d",&w);
	int result=to_check_shape(l,w);
	if(result==1){
		printf("this square shape");
	}
	if(result==0){
		printf("this is rectangle shape ");
	}
}
int to_check_shape(int a,int b){
	if(a==b){
		return 1;
	}
	else{
		return 0;
	}
}