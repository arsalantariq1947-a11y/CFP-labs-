#include<stdio.h>
int main (){
	printf("\"ARSALAN TARIQ _ DPAM\"\n");
	int array[10],reverse_array[10];
	printf("enter elements of array :\n");
	for(int i=0;i<10;i++){
		scanf("%d",&array[i]);
	}
	//now reversing the array,declaring a temporary variable
	int a=0;
	printf("reverse of array is:\n");
	for(int j=9;j>=0;j--){
		reverse_array[a]=array[j];
		printf("%d,",reverse_array[a]);
		a++;
	}
	
	
}