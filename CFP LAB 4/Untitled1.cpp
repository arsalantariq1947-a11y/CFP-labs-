#include<stdio.h>
int main ()
{
	printf("\"ARSALAN TARIQ _ DPAM \"\n");
	int roll_no,marks1,marks2,marks3,obtained_marks;
	printf("roll no is:562\n");
	printf("Name of student :Arsalan Tariq\n");
	printf("enter marks in physics :");
	scanf("%d",&marks1);
	printf("enter marks in chemistry :");
	scanf("%d",&marks2);
	printf("enter marks in computer application :");
	scanf("%d",&marks3);
	obtained_marks=marks1+marks2+marks3;
	printf("Total Marks obtained :%d\n",obtained_marks);
	float percentage=(obtained_marks/300.0)*100;
	printf("percentage:%f\n",percentage);
	if(percentage>60.0 ){
		printf("Division : First\n");
	}
	if(percentage>=50.0 && percentage<=60.0){
		printf("Division : Second\n");
	}
	if(percentage>=40.0 && percentage<50.0){
		printf("Division : Third\n");
	}
	return 0;
}