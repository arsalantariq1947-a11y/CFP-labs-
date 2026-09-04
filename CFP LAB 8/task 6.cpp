#include<stdio.h>
int check_prime(int num);
int main (){
	int n,result;
	printf("enter the number :");
	scanf("%d",&n);
	for(int i=2;i<=n/2;i++){
		 result=check_prime(i);
		 if(result==1){
		 	result=check_prime(n-i);
		 	if(result==1){
		 		printf("%d+%d=%d\n",n-i,i,n);
			 }
		 }
	}
	return 0;
}
int check_prime(int num){
	int result=1;
	for(int j=2;j<=num/2;j++){
		if(num%j==0){
			result=0;
		}
	}
	return result;
}
