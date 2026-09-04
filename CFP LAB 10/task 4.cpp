#include<stdio.h>
void display(int buses,int seats,int bus_system[buses][seats]);
int buschoice(int buses);
int seatchoice(int seats);
int main ()
{
    printf("\"ARSALAN_TARIQ_DPAM\" \n");
int buses,seats,busNo,seatNo;
char choice;
printf("enter no of buses:");
scanf("%d",&buses);
printf("enter no of seats:");
scanf("%d",&seats);
int seatreserve[buses][seats];
for(int i=0;i<buses;i++){
	for(int j=0;j<seats;j++){
		seatreserve[i][j]=0;
	}
}
printf("Welcome to seat reservation system!\n");
do{
	display(buses,seats,seatreserve);
	busNo=buschoice(buses);
	do{
		seatNo=seatchoice(seats);
	}while(seatreserve[busNo][seatNo]==1);
	seatreserve[busNo][seatNo]=1;
	printf("seat %d is reserved successfully \n",seatNo+1);
	printf("do you want to reserve another seat ? (y/n) :");
	scanf(" %c",&choice);
}while(choice =='Y' || choice =='y');
return 0;	
}
void display(int buses,int seats,int bus_system[buses][seats])
{
	for(int i=0;i<buses;i++){
		printf("company %d bus :",i+1);
		for(int j=0;j<seats;j++){
			printf("%d",bus_system[i][j]);
		}
		printf("\n");
	}
}
int buschoice(int buses){
	int input=0;
	do{
		printf("enter your choice(1-%d) for bus:",buses);
		scanf("%d",&input);
	}while(input<1 || input>buses);
	return input-1;
}
int seatchoice(int seats){
	int input=0;
	do{
		printf("enter seat no you want to reserve (1-%d) :",seats);
		scanf("%d",&input);
	}while(input<1 || input>seats);
	return input-1;
}
