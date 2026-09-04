#include<stdio.h>
void sum_product(int a,int b,int *sum,int *product);
int main ()
{
	printf("\"ARSALAN_TARIQ_DPAM\"\n");
	int x,y,sum,product;
	printf("enter value of x:");
	scanf("%d",&x);
	printf("enter value of y:");
	scanf("%d",&y);
	sum=product=0;
	printf("before function call\n");
	printf("sum is :%d\n",sum);
	printf("product is :%d\n",product);
	sum_product(x,y,&sum,&product);
	printf("after function call\n");
	printf("sum is :%d\n",sum);
	printf("product is :%d\n",product);
	return 0;
}
void sum_product(int a,int b,int *sum,int *product){
	*sum=a+b;
	*product=a*b;
}
