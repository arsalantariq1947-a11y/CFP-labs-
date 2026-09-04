#include<stdio.h>
int check_prime_num(int n);
int main(){
	int upper_limit,lower_limit, result;
	printf("enter upper limit:");
	scanf("%d",&upper_limit);
	printf("enter lower limit :");
	scanf("%d",&lower_limit);
		printf("prime numbers are :");
	for(int i=lower_limit+1;i<upper_limit;++i){
		result=check_prime_num(i);
		if(result==1){
			printf("%d,",i);
		}
	}		
}
int check_prime_num(int n){
	int j;
	int result=1;
	for(j=2;j<=n/2;++j){
		if(n%j==0){
			result=0;
			break;
		}
	}
	return result;
}