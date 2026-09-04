#include<stdio.h>
int main ()
{
	printf("\"ARSALAN TARIQ _ DPAM\"\n");
	int height;//height in centimeter;
	printf("enter the height :");
	scanf("%dcentimeter",&height);
	if(height<154){
		printf("the person has short height(dwarf)\n");
	}
	else{
		printf("the person has tall height");
	}
	return 0;
}