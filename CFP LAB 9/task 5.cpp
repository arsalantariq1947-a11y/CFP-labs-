#include<stdio.h>
int main (){
	printf("\"ARSALAN TARIQ _ DPAM\"\n");
	int maxi,mini;
	//declaring the array 
	int values[10];
	// getting elements of array from user
	printf("enter elements of array :\n");
	for(int i=0;i<10;i++){
		scanf("%d",&values[i]);
	}
	maxi=values[0];
	mini=values[0];
	for(int j=0;j<10;j++){
		if(maxi<values[j]){
			maxi=values[j];
		}
		if(mini>values[j]){
			mini=values[j];
		}
	}
	printf("minimum element in array is : %d \n",mini);
	printf("maximum element in array is : %d \n",maxi);
	
}
