#include<stdio.h>
int no_of_students=50;
void storeMarks(int **marks);
void displayMarks(int **marks);
int main (){
	printf("ARSALAN_TARIQ_DPAM\n");
	int students[no_of_students];
	int *marks[1];
	marks[0]=students;
	storeMarks(marks);
	displayMarks(marks);
	return 0;
}
void storeMarks(int **marks){
	for(int i=0;i<no_of_students;i++){
		printf("enter marks of %d student:",i+1);
		scanf("%d",&marks[0][i]);
	}
}
void displayMarks(int **marks){
	for(int i=0;i<no_of_students;i++){
		printf("marks of student %d is : %d\n",i+1,marks[0][i]);
	}
}
