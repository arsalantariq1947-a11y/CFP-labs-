#include<stdio.h>
int main ()
{
	printf("\"ARSALAN TARIQ\"\n");
	int size1,size2,size3;
	printf("enter the size1 :");
	scanf("%d",&size1);
	printf("enter the size2 :");
	scanf("%d",&size2);
	size3=size1+size2;
	int a[size1],b[size2],c[size3];
	printf("enter elements of array a[size1] in ascending order :");
	for(int i=0; i<size1; i++){
		scanf("%d",&a[i]);
	}
	printf("enter elements of array b[size2] in ascending order :");
	for(int j=0;j<size2; j++){
		scanf("%d",&b[j]);
	}
	int i,j,k;
	j=k=0;
	for( i=0; j<size1 && k<size2; i++ ){
		if(a[j]<=b[k]){
			c[i]=a[j];
			j++;
		}
		else{
			c[i]=b[k];
			k++;
		}
	}
	while(j<size1){
			c[i]=a[j];
			j++;
			i++;
		}
		while(k<size2){
			c[i]=b[k];
			k++;
			i++;
		}
	for(int i=0;i<size3;i++){
		printf("%d,",c[i]);
	}
return 0;	
}
