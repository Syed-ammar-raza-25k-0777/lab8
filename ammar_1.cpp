#include<stdio.h>
int main(){
	int quarter1[2][3];
	int quarter2[2][3];
	int net[2][3];
	printf("Enter the sales in quarter 1: ");
	for(int i=0;i<2; i++){
		for(int j=0; j<3; j++){
		scanf("%d",&quarter1[i][j]);
     	}
	}
	printf("Enter the sales in quarter 2: ");
	for(int i=0;i<2; i++){
		for(int j=0; j<3; j++){
		scanf("%d",&quarter2[i][j]);
     	}
	}
	
	printf("The sales in quarter 1:\n\n ");
	for(int i=0;i<2; i++){
		for(int j=0; j<3; j++){
		printf("%d\t",quarter1[i][j]);
     	}
     	printf("\n\n\n");
	}
	printf("The sales in quarter 2:\n\n ");
	for(int i=0;i<2; i++){
		for(int j=0; j<3; j++){
		printf("%d\t",quarter2[i][j]);
     	}
     	printf("\n\n\n");
	}	
	
		printf("The net sales are:\n\n ");
	for(int i=0;i<2; i++){
		for(int j=0; j<3; j++){
			net[i][j]=quarter1[i][j]+quarter2[i][j];
		printf("%d\t",net[i][j]);
     	}
     	printf("\n");
	}	
	return 0;
}
