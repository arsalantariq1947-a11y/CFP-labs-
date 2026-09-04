#include<stdio.h>
int main ()
{
	printf("\"ARSALAN TARIQ _ DPAM\"\n");
	int cost_price,sale_price;
	printf("given transaction is :");
	scanf("%d",&cost_price);
	printf("received transaction is :");
	scanf("%d",&sale_price);
	if(sale_price>cost_price){
	int	profit=sale_price-cost_price;
		printf("profit amount on transaction is :%d\n",profit);
	}
	if(cost_price>sale_price){
	int	loss=cost_price-sale_price;
		printf("loss amount on transaction :%d",loss);
	}
	return 0;
}