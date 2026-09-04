#include<stdio.h>
int digits_count(int n);
int main(){
	printf("\"ARSALAN TARIQ _ DPAM\"\n");
	int number,result;
	printf("enter the number :");
	scanf("%d",&number);
	if(number ==0 ){
		printf("The given number is 1 digit\n");
	}
	else{
	result=digits_count(number);
	printf("The %d is %d digits number",number,result);
}
	return 0;
}
int digits_count(int n){
	if(n==0){
		return 0;
	}
	else{
		return digits_count(n/10)+1;
	}
}