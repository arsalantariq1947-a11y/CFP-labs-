#include<stdio.h>
int electricity_consumed(int m1,int m2,int m3)
{
	int total_units=m1+m2+m3;
	printf("Usage for 3 Months: %d KWh,%dKWh,%dKWh ",m1,m2,m3);
	float after_charges=0.05*total_units;
	printf("\n5 increment:%f\n",after_charges);
	float bill=after_charges+total_units;
	printf("total bill after 5percent increment:%f",bill); 
}
int main ()
{
int m1,m2,m3;
m1=100;
m2=120;
m3=140;
electricity_consumed(m1,m2,m3);
return 0;	
	
}





