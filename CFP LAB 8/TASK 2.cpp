#include<stdio.h>
int rectangle_area(int a,int b);
int main(){
	int l,w;
	printf("enter length:");
	scanf("%d",&l);
	printf("enter width :");
	scanf("%d",&w);
	int result=rectangle_area(l,w);
	printf("area of rectangle is :%d",result);
	return 0;
}
int rectangle_area(int a,int b){
	int area =a*b;
	return area;
}