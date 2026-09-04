#include<stdio.h>
int Atm_Withdraw(int atm);
void exist();
int main (){
	int amount,pin_code;
	printf("amount in account:");
	scanf("%d",&amount);
	printf("enter the pin code:");
	scanf("%d",&pin_code);
	if(pin_code==1234){
		Atm_Withdraw(amount);
	}
	else{
		printf("incorrect pin \n");
		exist();
	}
}
int Atm_Withdraw(int amt){
	int withdraw_money;
	printf("please money you want to withdraw:");
	scanf("%d",&withdraw_money);
	if(withdraw_money<=amt){
		int result=amt-withdraw_money;
		printf("wthdraw money is %d\n",withdraw_money);
		printf("Transaction successful.remaining balance in account is : %d\n",result);
	}
	else{
		printf("insufficient funds\n");
		exist();
	}
}
void exist(){
	printf("exiting program\n");
}