#include<stdio.h>
int main ()
{
	printf("\"ARSALAN TARIQ\"\n");
	int hrs,minutes;
	printf("enter the starting time (HM:MM FORMAT)-Hour(0-11) :");
	scanf("%d",&hrs);
	printf("enter the starting time (HH:MM FORMAT)-Minute(0-59):");
	scanf("%d",&minutes);
	while(hrs!=12){
		printf("%d : %d\n",hrs,minutes);
		minutes++;
		if(minutes%60==0){
			minutes=0;
			hrs++;
		}
	}
	printf("clock has reached 12:00! program ending \n");
	return 0;
}
