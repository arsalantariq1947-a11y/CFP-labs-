#include<stdio.h>
int main (){
	printf("\"ARSALAN_TARIQ_DPAM\"\n");
	int arrayA[3][3],arrayB[3][3];
	printf("enter elements of array A :");
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			scanf("%d",&arrayA[i][j]);
		}
	}
		printf("array A is : \n");
		for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			printf("%d\t",arrayA[i][j]);
		}
		printf("\n");
	}
	int z=0;
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			z=arrayA[i][j];
			z*=z;
			arrayA[i][j]=z;
		}
	}
	
		for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			arrayB[i][j]=arrayA[i][j];
		}
	}
	printf("after assignning squares of elements of array A to array B \n.array B is : \n");
		for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			printf("%d\t",arrayB[i][j]);
		}
		printf("\n");
	}
	
}