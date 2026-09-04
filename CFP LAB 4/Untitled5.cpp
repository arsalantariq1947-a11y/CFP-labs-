#include<stdio.h>
int main ()
{
	printf("\"ARSALAN TARIQ _ DPAM\"\n");
	int height,width;
	printf("enter the height :");
	scanf("%d",&height);
	printf("enter the width :");
	scanf("%d",&width);
	float perimeter=(2*height)+(2*width);
	printf("perimeter of rectangle : %f\n",perimeter);
	return 0;
}